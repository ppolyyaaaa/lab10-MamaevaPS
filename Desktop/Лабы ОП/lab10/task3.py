def filterocen(filename: str) -> None:
    try:
        file = open(filename, "r", encoding="utf-8")
    except FileNotFoundError:
        print(f"Не удалось открыть {filename}")
        return

    grades = []
    names = []

    with file:
        for line in file:
            parts = line.strip().split()
            if not parts:
                continue

            last_word = parts[-1]
            full_name = " ".join(parts[:-1])

            try:
                grade = float(last_word)
                if 1 <= grade <= 5:
                    grades.append(grade)
                    names.append(full_name)
            except ValueError:
                continue

    if not grades:
        print("Нет корректных оценок")
        return

    average = sum(grades) / len(grades)
    print(f"Средний балл: {average}")

    excellent = [names[i] for i in range(len(grades)) if grades[i] == 5]
    print("Отличники: " + " ".join(excellent))


filterocen("elg.txt")