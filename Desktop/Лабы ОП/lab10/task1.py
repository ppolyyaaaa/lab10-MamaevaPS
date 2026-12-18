def filter_errors(filename: str) -> None:
    try:
        with open(filename, "r", encoding="utf-8") as file:
            for line_num, line in enumerate(file, 1):
                if "ERROR" in line:
                    print(f"Строка {line_num}: {line.strip()}")
    except FileNotFoundError:
        print(f"Файл {filename} не найден! Создаю тестовый файл...")
        with open(filename, "w", encoding="utf-8") as file:
            file.write("2026-10-15 14:23:01 [ERROR] 192.168.1.5 - Database connection failed\n")
            file.write("2026-10-15 14:24:15 [INFO] 10.0.0.12 - User login successful\n")
            file.write("2026-10-15 14:25:30 [ERROR] 192.168.1.5 - Timeout\n")
        filter_errors(filename)

# Использование
filter_errors("app.log")