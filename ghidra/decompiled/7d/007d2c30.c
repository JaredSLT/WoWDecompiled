
undefined4 __fastcall T1_ParseDict_LoadKeyword(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_3 + 8);
  puVar2 = *(undefined4 **)(param_1 + 0x210);
  if (iVar1 == 7) {
    (**(code **)(param_3 + 0xc))();
    return *(undefined4 *)(param_2 + 0xc);
  }
  if (*(int *)(param_3 + 4) == 2) {
    param_3 = param_1 + 0x84;
    uVar4 = 0;
    puVar3 = &param_3;
    if (puVar2 == (undefined4 *)0x0) goto LAB_007d2ca4;
    puVar3 = puVar2 + 0x24;
  }
  else {
    puVar3 = &param_3;
    if (*(int *)(param_3 + 4) != 3) {
      param_3 = param_1 + 0x84;
      uVar4 = 0;
      goto LAB_007d2ca4;
    }
    param_3 = param_1 + 0xa4;
    uVar4 = 0;
    if (puVar2 == (undefined4 *)0x0) goto LAB_007d2ca4;
    puVar3 = puVar2 + 0x35;
  }
  uVar4 = *puVar2;
LAB_007d2ca4:
  if ((iVar1 != 5) && (iVar1 != 6)) {
    uVar4 = (**(code **)(param_2 + 0x3c))(puVar3,uVar4,0);
    return uVar4;
  }
  uVar4 = (**(code **)(param_2 + 0x40))(puVar3,uVar4,0);
  return uVar4;
}

