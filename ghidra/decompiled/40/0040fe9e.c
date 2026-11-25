
void Crt_TextLd12ThenRoundFloat10(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10 [12];
  
  Crt_ParseTextToLd12(local_10,&param_2,param_2,1,0,0,0);
  Crt_Round96Bias40ToFloat10(local_10,param_1);
  return;
}

