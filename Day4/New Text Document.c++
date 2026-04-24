using System;

class Student
{
    // Private fields (Encapsulation)
    private string name;
    private int age;
    private double grade;

    // Constructor
    public Student(string name, int age, double grade)
    {
        this.name = name;

        // Validation inside constructor
        if (age > 5)
            this.age = age;
        else
        {
            Console.WriteLine("Invalid Age! Age must be greater than 5.");
            this.age = 6; // default value
        }

        if (grade >= 0 && grade <= 100)
            this.grade = grade;
        else
        {
            Console.WriteLine("Invalid Grade! Grade must be between 0 and 100.");
            this.grade = 0; // default value
        }
    }

    // Getter and Setter for Name
    public string GetName()
    {
        return name;
    }

    public void SetName(string name)
    {
        this.name = name;
    }

    // Getter and Setter for Age
    public int GetAge()
    {
        return age;
    }

    public void SetAge(int age)
    {
        if (age > 5)
            this.age = age;
        else
            Console.WriteLine("Invalid Age! Age must be greater than 5.");
    }

    // Getter and Setter for Grade
    public double GetGrade()
    {
        return grade;
    }

    public void SetGrade(double grade)
    {
        if (grade >= 0 && grade <= 100)
            this.grade = grade;
        else
            Console.WriteLine("Invalid Grade! Grade must be between 0 and 100.");
    }

    // Display Method
    public void DisplayInfo()
    {
        Console.WriteLine("Student Info:");
        Console.WriteLine("Name: " + name);
        Console.WriteLine("Age: " + age);
        Console.WriteLine("Grade: " + grade);
    }
}

// Test Class
class Program
{
    static void Main()
    {
        Student s1 = new Student("Youssef", 20, 85);

        s1.DisplayInfo();

        Console.WriteLine("\nTrying invalid updates...");

        s1.SetAge(3);       // Invalid
        s1.SetGrade(150);   // Invalid

        Console.WriteLine("\nAfter updates:");
        s1.DisplayInfo();
    }
}