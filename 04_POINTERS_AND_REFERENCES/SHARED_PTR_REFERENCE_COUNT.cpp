#include <iostream>
#include <memory>

void inspectCount(const std::string& label, const std::shared_ptr<int>& ptr) {
    std::cout << label << " -> use_count: " << ptr.use_count()
              << ", value: " << *ptr << "\n";
}

int main() {
    std::shared_ptr<int> owner1 = std::make_shared<int>(42);
    inspectCount("After owner1", owner1);

    {
        std::shared_ptr<int> owner2 = owner1;
        std::weak_ptr<int> observer = owner1;

        *owner2 = 100;
        inspectCount("Inside block (owner1)", owner1);
        std::cout << "Observer expired? " << (observer.expired() ? "Yes" : "No") << "\n";
    }

    inspectCount("After block ends", owner1);
    return 0;
}
