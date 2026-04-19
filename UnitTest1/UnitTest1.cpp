#include "pch.h"
#include "CppUnitTest.h"
#include "../lr12_2_it/lr12_2_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_CreateList)
        {
            Node* list = createList();

            Assert::IsNotNull(list);
            Assert::AreEqual(1, list->data);

            deleteList(list);
        }

        // перевірка swapPairs
        TEST_METHOD(Test_SwapPairs)
        {
            Node* list = createList();

            swapPairs(list);

            // після swap:
            // 2 1 4 3 6 5

            Assert::AreEqual(2, list->data);
            Assert::AreEqual(1, list->next->data);
            Assert::AreEqual(4, list->next->next->data);
            Assert::AreEqual(3, list->next->next->next->data);
            Assert::AreEqual(6, list->next->next->next->next->data);
            Assert::AreEqual(5, list->next->next->next->next->next->data);

            deleteList(list);
        }

        // перевірка очищення (не падає)
        TEST_METHOD(Test_DeleteList)
        {
            Node* list = createList();
            deleteList(list);

            Assert::IsTrue(true); // якщо не впало — успіх
        }
	};
}
