let nome = document.querySelector(".nome");
let personagem = document.querySelector(".personagem");

function escolherPersonagem(nome_escolha, personagem_escolha, name_color) {
    
    console.log(nome_escolha, personagem_escolha)
    nome.innerHTML = nome_escolha;
    personagem.src = personagem_escolha;
    nome.style.color = name_color;
}
function ler_foto(foto) {
    console.log(foto.files[0]);
    let leitor = new FileReader();
    leitor.readAsDataURL(foto.files[0]);
    leitor.onload = async function() {
        let desenho = await puter.ai.txt2img("Transforme a pessoa da foto em uma ilustração digital no estilo artístico de GTA, com aparência semi-realista, contornos escuros marcantes, sombras bem definidas, cores vibrantes e iluminação cinematográfica em tons quentes. Preserve fielmente o rosto, cabelo, características físicas e roupas da pessoa original. Mostre-a somente da cintura para cima, em posição vertical, ocupando toda a imagem. Fundo totalmente transparente (PNG), sem cenário, objetos ou qualquer elemento de fundo. Alta definição, acabamento profissional e aparência de arte promocional oficial de videogame. Faça isso usando o menor número de tokens possivel",
        {
            model: "gpt-image-2.5-flare",
            provider: "openai",
            input_image: leitor.result,
            quality: "low"
        })
        escolherPersonagem("Você", desenho, "#ff0000");
    }
}

