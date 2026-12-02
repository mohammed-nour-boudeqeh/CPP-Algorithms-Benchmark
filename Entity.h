#pragma once
#include <string>
#include <utility>

class Student {
public:
    enum class SetResult {
        Success,
        InvalidId,
        InvalidName,
        InvalidGrade
    };

private:
    int id;
    std::string name;
    double grade;

public:
    Student(int id_, const std::string& name_, double grade_)
        : id(id_), name(name_), grade(grade_) {
    }

    SetResult setId(int newId) noexcept {
        if (newId <= 0)
            return SetResult::InvalidId;
        id = newId;
        return SetResult::Success;
    }

    SetResult setName(std::string newName) {
        if (newName.empty() || newName.size() > 50)
            return SetResult::InvalidName;
        name = std::move(newName);
        return SetResult::Success;
    }

    SetResult setGrade(double newGrade) noexcept {
        if (newGrade < 0.0 || newGrade > 100.0)
            return SetResult::InvalidGrade;
        grade = newGrade;
        return SetResult::Success;
    }

    int getId() const noexcept { return id; }
    const std::string& getName() const noexcept { return name; }
    double getGrade() const noexcept { return grade; }
};
