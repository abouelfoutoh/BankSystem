#pragma once

#include "DataSourceInterface.h"

class FileManager : public DataSourceInterface
{
public:

    void addClient(Client&) override;

    void addEmployee(Employee&) override;

    void addAdmin(Admin&) override;
    
    void getAllClients() override;

    void getAllEmployees() override;

    void getAllAdmins() override;

    void removeAllClients() override;

    void removeAllEmployees() override;

    void removeAllAdmins() override;

    void UpdateClient(Client&);

    void UpdateEmployee(Employee&);

    void UpdateAdmin(Admin&);
};