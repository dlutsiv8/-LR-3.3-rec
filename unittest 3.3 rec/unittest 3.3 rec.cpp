#include "pch.h"
#include "CppUnitTest.h"
#include "../ПКР LR-3.3 rec/ПКР LR-3.3 rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLinkedList
{
    TEST_CLASS(UnitTestLinkedList)
    {
    public:

        TEST_METHOD(TestSwapPairsRecursive)
        {
            // створюємо порожній список
            Node* head = nullptr;

            // додаємо елементи: 1 2 3 4
            appendNode(head, 1);
            appendNode(head, 2);
            appendNode(head, 3);
            appendNode(head, 4);

            // викликаємо рекурсивний обмін
            swapPairsRecursive(head);

            // перевіряємо результат
            Assert::AreEqual(2, head->data);
        }
    };
}