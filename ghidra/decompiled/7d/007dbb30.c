
void __thiscall
Raster_FillNegatedProfileFlipCell14(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x5a);
  Raster_FillProfileLineOrErr62(-param_2,param_3,-param_4,-param_6,-param_5);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x5a) == '\0')) {
    *(int *)(*(int *)(param_1 + 0x5c) + 0x14) = -*(int *)(*(int *)(param_1 + 0x5c) + 0x14);
  }
  return;
}

