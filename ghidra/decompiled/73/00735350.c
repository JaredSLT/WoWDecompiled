
void __fastcall zlib_tr_stored_block(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte bVar2;
  int iVar1;
  int iVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  if (iVar1 < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar1 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar1;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
  }
  if (*(int *)(param_1 + 0x16b4) < 9) {
    if (*(int *)(param_1 + 0x16b4) < 1) goto LAB_00735410;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x14);
    uVar4 = *(undefined1 *)(param_1 + 0x16b0);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    uVar4 = *(undefined1 *)(param_1 + 0x16b1);
    iVar3 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar3;
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined1 *)(iVar3 + iVar1) = uVar4;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
LAB_00735410:
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  *(byte *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (byte)param_3;
  bVar2 = (byte)((uint)param_3 >> 8);
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(byte *)(iVar1 + *(int *)(param_1 + 8)) = bVar2;
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(byte *)(iVar1 + *(int *)(param_1 + 8)) = ~(byte)param_3;
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(byte *)(iVar1 + *(int *)(param_1 + 8)) = ~bVar2;
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 8)) = *param_2;
    iVar1 = *(int *)(param_1 + 0x14) + 1;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return;
}

