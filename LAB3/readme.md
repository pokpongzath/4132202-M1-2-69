# LAB3 – ระบบจัดการสมาชิก (PHP + MySQL + Docker)

เว็บแอป CRUD สำหรับจัดการข้อมูลสมาชิก (เพิ่ม / แสดง / แก้ไข / ลบ) ใช้ PHP 8.4 + Apache และ MySQL 8 รันผ่าน Docker Compose

## โครงสร้างโปรเจกต์

```
LAB3/
├── Dockerfile              # php:8.4-apache + pdo_mysql
├── docker-compose.yml      # service web (PHP) และ db (MySQL)
└── src/
    ├── backend/
    │   ├── condb.php       # เชื่อมต่อฐานข้อมูลด้วย PDO
    │   ├── member.php      # REST API ของสมาชิก
    │   └── info.php        # phpinfo()
    └── frontend/
        └── member.html     # หน้าเว็บจัดการสมาชิก
```

## วิธีรัน

```bash
cd LAB3
docker compose up -d --build
```

| Service | ที่อยู่ |
|---------|--------|
| เว็บ | http://localhost:8000/frontend/member.html |
| API | http://localhost:8000/backend/member.php |
| MySQL | `localhost:3309` (user `root`, password `password`, database `app`) |

## สร้างตาราง

เชื่อมต่อ MySQL แล้วรันคำสั่งนี้ในฐานข้อมูล `app`:

```sql
CREATE TABLE tb_member(
    id VARCHAR(45) NOT NULL PRIMARY KEY COMMENT 'ID',
    name VARCHAR(255) COMMENT 'Name',
    age INT COMMENT 'Age',
    password VARCHAR(255) COMMENT 'Password'
) COMMENT '';
```

## API (`backend/member.php`)

รับข้อมูลเป็น JSON หรือ form data และตอบกลับเป็น JSON

| Method | ทำอะไร | ข้อมูลที่ส่ง |
|--------|--------|-------------|
| `GET` | ดึงสมาชิกทั้งหมด (ไม่ส่ง password กลับ) | – |
| `POST` | เพิ่มสมาชิก | `id`, `password` (จำเป็น), `name`, `age` |
| `PUT` | แก้ไขสมาชิก (password ว่าง = ใช้รหัสเดิม) | `id` (จำเป็น), `name`, `age`, `password` |
| `DELETE` | ลบสมาชิก | `id` |

ตัวอย่าง:

```bash
curl -X POST http://localhost:8000/backend/member.php \
  -H 'Content-Type: application/json' \
  -d '{"id":"u01","name":"Somchai","age":20,"password":"1234"}'
```

รหัสสถานะ: `200` สำเร็จ, `201` สร้างแล้ว, `400` ข้อมูลไม่ถูกต้อง, `404` ไม่พบสมาชิก, `409` id ซ้ำ, `500` ฐานข้อมูลผิดพลาด

รหัสผ่านถูกเก็บแบบ hash ด้วย `password_hash()`
