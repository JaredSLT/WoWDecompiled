
void Crt_TextLd12ThenCvtGlobal(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10 [12];
  
  Crt_ParseTextToLd12(local_10,&param_2,param_2,0,0,0,0);
  Crt_Ld12CvtByGlobalDesc(local_10,param_1);
  return;
}

