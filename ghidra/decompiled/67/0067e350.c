
void __fastcall Sand_InitGrainPacketBuf(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 1;
  *param_1 = 0x1800;
  param_1 = param_1 + 6;
  iVar1 = 0x1800;
  do {
    *puVar2 = 0;
    param_1[-4] = 0;
    param_1[-3] = 0;
    param_1[-2] = 0;
    param_1[-1] = 0;
    *param_1 = 0;
    puVar2 = puVar2 + 8;
    param_1 = param_1 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

