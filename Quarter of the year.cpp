int quarter_of(int month){
  int quarter = 0;
    
  if (month <= 3) {
    quarter = 1;
  }
   else if (month > 3 && month <= 6 ) {
     quarter = 2;
   }
  else if (month > 6 && month <=9) {
    quarter = 3;
  }
  else if (month > 9 && month<=12) {
    quarter = 4;
  }
  return quarter;
}
