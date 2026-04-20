//
// Created by kajet on 14.04.2026.
//

#include "Controller.h"
#include "Database.h"
#include <iostream>

int main() {
    Database *db = new Database();
    Controller controller = Controller();
    controller.requestLogin(db);
}
