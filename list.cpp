#include "list.h"

Item::Item() : next(nullptr), prev(nullptr), owner(nullptr) {}

Item::~Item() {
    if (owner) {
        owner->Remove(owner->GetIndex(this));
    }
}

List::List() : head(nullptr), tail(nullptr) {}

List::~List() {
    Clear();
}

void List::Add(Item *item) {
    if (item == nullptr) return;
    if (item->owner != nullptr) return;
    item->next = nullptr;
    item->prev = nullptr;
    item->owner = this;

    if (head == nullptr) {
        head = item;
        tail = item;
    } else {
        item->prev = tail;
        tail->next = item;
        tail = item;
    }
}

Item *List::GetItem(int n) const {
    if (n < 0) return nullptr;
    Item *item = head;
    for (int i = 0; item != nullptr && i < n; i++) {
        item = item->next;
    }
    return item;
}

Item *List::Remove(int n) {
    Item *item = GetItem(n);
    if (item == nullptr) return nullptr;

    if (head == tail) {
        head = nullptr;
        tail = nullptr;
    } else if (item == head) {
        head = item->next;
        head->prev = nullptr;
    } else if (item == tail) {
        tail = item->prev;
        tail->next = nullptr;
    } else {
        item->next->prev = item->prev;
        item->prev->next = item->next;
    }

    item->next = nullptr;
    item->prev = nullptr;
    item->owner = nullptr;
    return item;
}

void List::Delete(int n) {
    Item *item = Remove(n);
    if (item != nullptr) {
        delete item;
    }
}

int List::Count() const {
    int n = 0;
    for (Item *item = head; item != nullptr; item = item->next) n++;
    return n;
}

void List::Clear() {
    while (head != nullptr) {
        Delete(0);
    }
}

int List::GetIndex(const Item *item) const {
    if (item == nullptr) return -1;
    int number = 0;
    for (Item *i = head; i != nullptr; i = i->next, number++) {
        if (i == item) return number;
    }
    return -1;
}

int List::Insert(Item *item, int n) {
    if (item == nullptr) return -1;
    if (item->owner != nullptr) return -1;

    Item *old_item = GetItem(n);
    if (old_item != nullptr) {
        if (old_item == head) {
            item->next = old_item;
            item->prev = nullptr;
            old_item->prev = item;
            head = item;
        } else {
            item->next = old_item;
            item->prev = old_item->prev;
            old_item->prev->next = item;
            old_item->prev = item;
        }
        item->owner = this;
    } else {
        Add(item);
    }
    return 0;
}