
void __fastcall GxMode_SetCvarsFromRecord(int param_1)

{
  undefined *puVar1;
  undefined1 local_404 [1024];
  
  ConsoleVar_Set((&PTR_DAT_0086460c)[*(int *)(param_1 + 0x24)],1,0,0,1);
  ConsoleVar_Set((&PTR_DAT_0086460c)[*(int *)(param_1 + 0xc)],1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,s__dx_d_00837c9c,*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined4 *)(param_1 + 0x28));
  ConsoleVar_Set(local_404,1,0,0,1);
  puVar1 = &DAT_0082e748;
  if (*(uint *)(param_1 + 0x18) < 2) {
    puVar1 = &DAT_0082e570;
  }
  ConsoleVar_Set(puVar1,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined1 *)(param_1 + 0x2c));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined1 *)(param_1 + 7));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined1 *)(param_1 + 8));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined1 *)(param_1 + 9));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined4 *)(param_1 + 0x1c));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835160,(double)*(float *)(param_1 + 0x20));
  ConsoleVar_Set(local_404,1,0,0,1);
  SStr_PrintfVaStack(local_404,0x400,&DAT_00835154,*(undefined1 *)(param_1 + 6));
  ConsoleVar_Set(local_404,1,0,0,1);
  ConsoleVar_ApplyLatched_x14();
  return;
}

