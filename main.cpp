#include <iostream>
#include <string>
#include <random>
#include <chrono>

// Función para obtener la elección del usuario
std::string getUserChoice() {
    int choice;
    std::cout << "\n--- Menú ---\n";
    std::cout << "1. Piedra\n2. Papel\n3. Tijeras\n4. Salir\nElige una opción: ";
    std::cin >> choice;

    switch (choice) {
        case 1: return "piedra";
        case 2: return "papel";
        case 3: return "tijeras";
        case 4: return "salir";
        default: 
            std::cout << "Opción inválida. Intenta de nuevo.\n";
            return getUserChoice(); // Llamada recursiva para reintentar
    }
}

// Función para determinar el ganador
std::string getWinner(std::string user, std::string computer) {
    if (user == computer) return "Empate";
    
    if ((user == "piedra" && computer == "tijeras") ||
        (user == "papel" && computer == "piedra") ||
        (user == "tijeras" && computer == "papel")) {
        return "Ganaste";
    }
    
    return "Perdiste";
}

int main() {
    // Inicializar generador de números aleatorios
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 2);

    std::string choices[] = {"piedra", "papel", "tijeras"};
    std::string userChoice;

    std::cout << "¡Bienvenido al juego de Piedra, Papel y Tijeras!\n";

    while (true) {
        userChoice = getUserChoice();
        
        if (userChoice == "salir") {
            std::cout << "¡Gracias por jugar! Adiós.\n";
            break;
        }

        // Selección aleatoria de la computadora
        std::string computerChoice = choices[dis(gen)];

        std::cout << "\nTú elegiste: " << userChoice << "\n";
        std::cout << "La computadora eligió: " << computerChoice << "\n";

        std::string result = getWinner(userChoice, computerChoice);
        std::cout << "Resultado: " << result << "\n";
    }

    return 0;
}   