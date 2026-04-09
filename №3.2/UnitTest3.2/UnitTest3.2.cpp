#include "pch.h"
#include "CppUnitTest.h"
#include "../№3.2/Student.h" // Вкажіть шлях до заголовка
#include "../№3.2/Man.cpp"
#include "../№3.2/Student.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
	TEST_CLASS(StudentHierarchyTests)
	{
	public:

		// 1. Тест базового класу Man (Людина)
		TEST_METHOD(TestManInitialization)
		{
			Man m("Ivan", 25);
			Assert::AreEqual(std::string("Ivan"), m.getName());
			Assert::AreEqual(25, m.getAge());
		}

		// 2. Тест методів доступу та контролю даних
		TEST_METHOD(TestManSetters)
		{
			Man m;
			m.setName("Oleg");
			m.setAge(30);
			Assert::AreEqual(std::string("Oleg"), m.getName());
			Assert::AreEqual(30, m.getAge());
		}

		// 3. Тест похідного класу Student (Студент)
		TEST_METHOD(TestStudentInitialization)
		{
			Student s("Andriy", 19, 2);
			// Перевірка полів, отриманих від бази
			Assert::AreEqual(std::string("Andriy"), s.getName());
			Assert::AreEqual(19, s.getAge());
		}

		// 4. Тест операції присвоєння через базовий клас
		TEST_METHOD(TestStudentAssignment)
		{
			Student s1("Petro", 20, 3);
			Student s2;
			s2 = s1; // Викликає оператор присвоєння, що використовує базу
			Assert::AreEqual(s1.getName(), s2.getName());
			Assert::AreEqual(s1.getAge(), s2.getAge());
		}

		// 5. Тест інкременту (перехід на наступний курс)
		TEST_METHOD(TestStudentIncrement)
		{
			Student s("Olena", 18, 1);
			++s; // Префіксний інкремент
			// Очікуємо 2 курс. Для перевірки можна використати toString() 
			// або додати getCourse() у Student.h
			std::string str = (std::string)s;
			bool containsCourse2 = str.find("Course: 2") != std::string::npos;
			Assert::IsTrue(containsCourse2);
		}

		// 6. Тест конструктора копіювання через базу
		TEST_METHOD(TestStudentCopyConstructor)
		{
			Student s1("Maryna", 21, 4);
			Student s2(s1);
			Assert::AreEqual(std::string("Maryna"), s2.getName());
			Assert::AreEqual(21, s2.getAge());
		}
	};
}