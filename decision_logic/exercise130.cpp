// Inspect status codes using switch with initializer syntax and fallthrough.

#include <iostream>

using namespace std;

int main(){

    int inputStatusCode;

    cout << "Enter an HTTP status code: ";
    cin >> inputStatusCode;

    switch (int statusCode = inputStatusCode; statusCode)
    {
        case 200:
            cout << "OK: Request completed successfully" << endl;
            break;
        case 201:
            cout << "Created: A new resource was created" << endl;
            break;
        case 400:
            cout << "Bad Request: Check the request data" << endl;
            break;
        case 401:
            cout << "Unauthorized: Authentication is required" << endl;
            [[fallthrough]];
        case 403:
            cout << "Forbidden: Access is not allowed" << endl;
            break;
        case 404:
            cout << "Not Found: Resource does not exist" << endl;
            break;
        case 500:
            cout << "Internal Server Error" << endl;
            break;
        default:
            cout << "Unhandled status code" << endl;
    }

    return 0;
}
