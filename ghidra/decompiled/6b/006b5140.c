
void __fastcall PackMode3or4_DAT_00c96304_CopyFields10(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 3;
  if ((DAT_00c96304 != '\0') && ((*(byte *)(param_2 + 0x16) & 1) != 0)) {
    uVar4 = 4;
  }
  uVar1 = *(undefined2 *)(param_2 + 0x12);
  uVar2 = *(undefined2 *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  *param_1 = uVar4;
  param_1[1] = uVar3;
  *(undefined2 *)(param_1 + 3) = uVar2;
  return;
}

