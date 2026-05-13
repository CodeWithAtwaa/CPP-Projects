let cardImgs = document.querySelectorAll(".card-imgs img");
let arr = Array.from(cardImgs).map(img => img.getAttribute("src"));
let btnLeft = document.querySelector(".btn-left");
let btnRight = document.querySelector(".btn-right")
let btnPlay = document.querySelector(".btn-play");
let btnStop = document.querySelector(".btn-stop");
let imgStart = document.querySelector(".img-start");

// console.log(arr)
// btn left 
let index = 0;
btnLeft.addEventListener("click", function () {
    index--;
    if (index < 0) {
        index = arr.length - 1;
    }
    imgStart.src = arr[index];
});


// btn right 
btnRight.addEventListener("click", function () {
    index++;
    if (index >= arr.length) {
        index = 0;
    }
    imgStart.src = arr[index];
});

let id = 0;
btnPlay.addEventListener("click", function () {

    if (!id) {
        id = setInterval(function () {
            index++;
            if (index >= arr.length) {
                index = 0;
            }
            imgStart.src = arr[index];
        }, 1000)
    }
});

btnStop.addEventListener("click", function () {
    clearInterval(id);
    id = null;
})