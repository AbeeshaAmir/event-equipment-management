#pragma once
#using <System.Data.dll>
#using <System.dll>

using namespace System;
using namespace System::Data;
using namespace System::Data::SqlClient;

ref class DBConnection {
public:
    static String^ connectionString =
        "Server=ABEESHA\\SQLEXPRESS;"
        "Database=EventEquipmentDB;"
        "Integrated Security=True;";

    static SqlConnection^ GetConnection() {
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        return conn;
    }
};