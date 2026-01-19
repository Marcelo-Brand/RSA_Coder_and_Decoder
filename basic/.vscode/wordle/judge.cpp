#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Tupla {
    string word;
    int entropy;
};
string words_list[] = {
	"abalo", "aceso", "agora", "ajuda", "algoz", "aluno", "amigo", "amplo", "antes", "astro",
	"atriz", "atual", "aviso", "baixo", "balde", "banho", "barco", "beijo", "belos", "bicho",
	"bolsa", "bomba", "braço", "breve", "brisa", "bruto", "busca", "cabo", "caixa", "calor",
	"campo", "canal", "carro", "carta", "casal", "causa", "chave", "chefe", "cheio", "chuva",
	"cinco", "claro", "clima", "clube", "cobra", "coisa", "comer", "comum", "corpo", "custo",
	"dados", "daqui", "dedos", "dente", "desse", "desta", "dizer", "dogma", "doido", "dorso",
	"drama", "duplo", "duque", "ebano", "edita", "egito", "eixos", "elite", "emulo", "então",
	"envio", "erros", "exame", "exito", "extra", "falar", "falso", "fardo", "fases", "fatos",
	"feliz", "ferro", "festa", "filho", "final", "firme", "focar", "folha", "fonte", "forte",
	"frase", "fundo", "ganho", "gasto", "geral", "gesto", "globo", "golpe", "gosto", "grade",
	"grave", "grupo", "guia", "haver", "heroi", "hiato", "hifen", "horda", "hotel", "humor",
	"ideal", "ideia", "idolo", "igual", "ileso", "imune", "indice", "itens", "itera", "jaula",
	"jeito", "jogar", "jogos", "jovem", "juizo", "junto", "justo", "lados", "largo", "laser",
	"lazer", "legal", "lento", "leste", "leite", "linda", "livre", "livro", "local", "lugar",
	"maior", "manto", "marca", "massa", "meios", "menos", "mental", "mesmo", "metal", "metro",
	"mídia", "misto", "moeda", "moral", "morte", "mundo", "muito", "nasce", "navio", "nesta",
	"ninho", "nobre", "noite", "norma", "norte", "nossa", "nosso", "novas", "novos", "nunca",
	"nuvem", "obter", "olhar", "onde", "ontem", "ordem", "orgão", "outro", "ouvir", "pacto",
	"padre", "palco", "ponto", "praia", "preço", "preso", "preto", "prova", "puder", "puro",
	"quase", "quem", "quais", "queda", "quero", "quota", "raiva", "rampa", "rapto", "razão",
	"reais", "regra", "reino", "relva", "resto", "ritmo", "roubo", "roupa", "sabia", "sabor",
	"saída", "salto", "santo", "saude", "secar", "senha", "senso", "serra", "sexto", "sinal",
	"sirio", "sobra", "sobre", "socio", "solar", "sonho", "suave", "subir", "sujo", "tampa",
	"tarde", "tempo", "tenis", "tento", "terra", "texto", "tinha", "tiros", "tocar", "todos",
	"trama", "traço", "tremo", "trem", "três", "tribo", "trigo", "trino", "troca", "trono",
	"turma", "turno", "união", "unico", "unido", "unir", "usado", "vagas", "valer", "valor",
	"vazio", "velas", "velho", "veloz", "venda", "venho", "vento", "verbo", "verde", "verme",
	"vessa", "viver", "vocal", "vulto", "xeque", "zebra", "zelos", "zeros", "zinco", "zonas"
};
int MAX_WORDS = sizeof(words_list)/ sizeof(words_list[0]);

int main(void) {
    vector<Tupla> first_try;
    for (int i = 0 i < MAX_WORDS; i++) {
        if ()
    }
}