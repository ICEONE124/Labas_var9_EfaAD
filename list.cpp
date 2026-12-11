#include "list.h"

Item::Item() : next(0), prev(0), owner(0) {}

Item::~Item() {
    if (owner) owner->Remove(owner->GetIndex(this));
}

List::List() : head(0), tail(0) {}

List::~List() {
    Clear();
}

void List::Add(Item *item) {
    if (item == 0) return;
    if (item->owner != 0) return;
    item->next = 0;
    item->prev = 0;
    item->owner = this;

    if (head == 0) {
        head = item;
        tail = item;
    } else {
        item->prev = tail;
        tail->next = item;
        tail = item;
    }
}

Item *List::GetItem(int n) const {
    if (n < 0) return 0;
    Item *item = head;
    for (int i = 0; item != 0 && i < n; i++) {
        item = item->next;
    }
    return item;
}

Item *List::Remove(int n) {
    Item *item = GetItem(n);
    if (item == 0) return 0;

    if (head == tail) {
        head = 0;
        tail = 0;
    } else if (item == head) {
        head = item->next;
        head->prev = 0;
    } else if (item == tail) {
        tail = item->prev;
        tail->next = 0;
    } else {
        item->next->prev = item->prev;
        item->prev->next = item->next;
    }

    item->next = 0;
    item->prev = 0;
    item->owner = 0;
    return item;
}

void List::Delete(int n) {
    Item *item = Remove(n);
    if (item != 0) delete item;
}

int List::Count() const {
    int n = 0;
    for (Item *item = head; item != 0; item = item->next) n++;
    return n;
}

void List::Clear() {
    while (head != 0) {
        Delete(0);
    }
}

int List::GetIndex(const Item *item) const {
    if (item == 0) return -1;
    int number = 0;
    for (Item *i = head; i != 0; i = i->next, number++) {
        if (i == item) return number;
    }
    return -1;
}

int List::Insert(Item *item, int n) {
    if (item == 0) return -1;
    if (item->owner != 0) return -1;

    Item *old_item = GetItem(n);
    if (old_item != 0) {
        if (old_item == head) {
            item->next = old_item;
            item->prev = 0;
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