#ifndef LIST_H
#define LIST_H

class List;

class Item {
    friend class List;
private:
    Item *next;
    Item *prev;
    List *owner;
public:
    Item();
    virtual ~Item();

    Item *Next() const { return next; }
    Item *Prev() const { return prev; }
};

class List {
    friend class Item;
private:
    Item *head;
    Item *tail;
public:
    List();
    virtual ~List();

    Item *Head() const { return head; }
    Item *Tail() const { return tail; }

    void Add(Item *item);
    Item *GetItem(int n) const;
    Item *Remove(int n);
    void Delete(int n);
    int Count() const;
    void Clear();
    int GetIndex(const Item *item) const;
    void Insert(Item *item, int n);
};

#endif