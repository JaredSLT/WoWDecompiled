
void __fastcall EmitRepeatByte_DAT_008750e8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x38);
  bVar1 = *(byte *)(param_1 + 0x34);
  if (0 < iVar2) {
    do {
      iVar2 = iVar2 + -1;
      *(uint *)(param_1 + 0x260) =
           *(uint *)(&DAT_008750e8 + (uint)(*(byte *)(param_1 + 0x263) ^ bVar1) * 4) ^
           *(int *)(param_1 + 0x260) << 8;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(param_1 + 0x58 + *(int *)(param_1 + 0x34)) = 1;
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 1) {
    *(byte *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x44)) = bVar1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    return;
  }
  if (iVar2 == 2) {
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x44);
  }
  else {
    if (iVar2 != 3) {
      *(undefined1 *)(iVar2 + 0x54 + param_1) = 1;
      *(byte *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x44)) = bVar1;
      iVar2 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar2;
      *(byte *)(iVar2 + *(int *)(param_1 + 0x24)) = bVar1;
      iVar2 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar2;
      *(byte *)(iVar2 + *(int *)(param_1 + 0x24)) = bVar1;
      iVar2 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar2;
      *(byte *)(iVar2 + *(int *)(param_1 + 0x24)) = bVar1;
      iVar2 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar2;
      *(char *)(iVar2 + *(int *)(param_1 + 0x24)) = *(char *)(param_1 + 0x38) + -4;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      return;
    }
    *(byte *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x44)) = bVar1;
    iVar3 = *(int *)(param_1 + 0x44) + 1;
    *(int *)(param_1 + 0x44) = iVar3;
    iVar2 = *(int *)(param_1 + 0x24);
  }
  *(byte *)(iVar3 + iVar2) = bVar1;
  iVar2 = *(int *)(param_1 + 0x44) + 1;
  *(int *)(param_1 + 0x44) = iVar2;
  *(byte *)(iVar2 + *(int *)(param_1 + 0x24)) = bVar1;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  return;
}

