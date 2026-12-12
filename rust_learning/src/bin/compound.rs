fn main() {
    let tup = (1, 1.2, 'a');
    let (x, y, z) = tup;
    println!("x : {x}; y : {y}; z : {z};");
    let tup0 = tup.0;
    let tup1 = tup.1;
    let tup2 = tup.2;
    println!("de-referred : {tup0}, {tup1}; {tup2}");
    let arr = [1, 3, 4, 7, 10];
    println!("derref arr[0] : {}", arr[0]);
}
