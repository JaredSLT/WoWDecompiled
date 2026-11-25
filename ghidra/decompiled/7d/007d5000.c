
undefined4 __fastcall BitmapSize_FitScalesOrErr442(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    return 0;
  }
  if ((*(ushort *)(param_1 + 0xc) != 0) && (*(ushort *)(param_1 + 0xe) != 0)) {
    if (*(ushort *)(param_1 + 0xc) < *(ushort *)(param_1 + 0xe)) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x14);
      *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0xe);
      uVar1 = FT_MulDivRoundSat(*(undefined2 *)(param_1 + 0xe));
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
      *(undefined4 *)(param_1 + 0x30) = 0x10000;
    }
    else {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x10);
      *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x2c) = 0x10000;
      uVar1 = FT_MulDivRoundSat(*(undefined2 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x30) = uVar1;
    }
    iVar2 = Fixed16_MulFix();
    *(uint *)(param_1 + 0x18) = iVar2 + 0x20U & 0xffffffc0;
    iVar2 = Fixed16_MulFix();
    *(uint *)(param_1 + 0x1c) = iVar2 + 0x20U & 0xffffffc0;
    iVar2 = Fixed16_MulFix();
    *(uint *)(param_1 + 0x20) = iVar2 + 0x20U & 0xffffffc0;
    iVar2 = Fixed16_MulFix();
    *(uint *)(param_1 + 0x24) = iVar2 + 0x20U & 0xffffffc0;
    *(undefined1 *)(param_1 + 0x50) = 1;
    return 0;
  }
  return 0x442;
}

