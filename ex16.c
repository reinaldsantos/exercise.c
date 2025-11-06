import math
# Importa o módulo 'math', que contém funções matemáticas como
# sin (seno), cos (cosseno), tan (tangente) e radians (conversão para radianos)

# Solicita ao usuário que digite o valor do ângulo em graus
angulo = float(input("Digite o valor do ângulo em graus: "))

# Converte o ângulo de graus para radianos, pois as funções trigonométricas
# do módulo math (sin, cos, tan) usam radianos como unidade padrão
radianos = math.radians(angulo)

# Calcula e exibe o seno do ângulo com 4 casas decimais
print(f"Seno: {math.sin(radianos):.4f}")

# Calcula e exibe o cosseno do ângulo com 4 casas decimais
print(f"Cosseno: {math.cos(radianos):.4f}")

# Calcula e exibe a tangente do ângulo com 4 casas decimais
print(f"Tangente: {math.tan(radianos):.4f}")
