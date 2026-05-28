# Language Institute Enrollment System

## Overview
Language Institute Enrollment System is a Java Swing + MySQL desktop application used to manage student enrollments for a language institute.

The project provides a modern dark-themed interface and supports student record management using MySQL database connectivity through JDBC.

## Features
- Admin Login
- Add Student Records
- Update Existing Records
- Delete Records
- Search Student by ID
- Upload Student Photo Path
- MySQL Database Integration
- Interactive JTable Record Display
- Dark Modern UI Design

## Technologies Used
- Java (Swing GUI)
- JDBC (MySQL Connector)
- MySQL / XAMPP
- VS Code

## Project Structure
- LanguageInstitute.java -> Main application file
- mysql-connector-j-9.7.0.jar -> JDBC driver
- MySQL Database -> language_institute
- Table -> enrollment

## Database Setup

Open phpMyAdmin and run:

```sql
CREATE DATABASE language_institute;

USE language_institute;

CREATE TABLE enrollment (
    student_id INT PRIMARY KEY,
    student_name VARCHAR(100),
    language_selected VARCHAR(50),
    course_level VARCHAR(50),
    batch_timing VARCHAR(50),
    fees_paid DOUBLE,
    trainer_name VARCHAR(100),
    contact_number VARCHAR(20),
    performance_status VARCHAR(50),
    certification_exam VARCHAR(10),
    remarks TEXT,
    profile_path VARCHAR(255)
);
```

## Default Login

Username:
admin

Password:
1234

## How to Run

Open PowerShell inside project folder and run:

```powershell
javac -cp ".;mysql-connector-j-9.7.0.jar" LanguageInstitute.java
java -cp ".;mysql-connector-j-9.7.0.jar" LanguageInstitute
```

## JDBC Connection Used

```java
jdbc:mysql://localhost:3306/language_institute
```

## Author
Soham Pendse
