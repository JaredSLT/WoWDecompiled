
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GxMatrix_Copy16FromF90Scale20IfNoDword1fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0xf90);
  iVar2 = param_2 - (int)puVar1;
  iVar3 = 8;
  do {
    *(undefined4 *)(iVar2 + (int)puVar1) = *puVar1;
    *(undefined4 *)(iVar2 + 4 + (int)puVar1) = puVar1[1];
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar2 = thunk_CGxDevice_GetDword1fc();
  if (iVar2 == 0) {
    *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) * _DAT_008030a0;
    *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) * _DAT_008030a0;
    *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) * _DAT_008030a0;
    *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) * _DAT_008030a0;
  }
  return;
}

