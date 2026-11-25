
int __fastcall FillFontStyleName(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  iVar6 = FT_WinFnt_LoadMzNe_Res8008();
  if (iVar6 != 0) {
    iVar6 = FT_Mem_AllocZero(param_2 + 0x22);
    if (iVar6 != 0) {
      return iVar6;
    }
    puVar2 = (undefined4 *)param_2[0x22];
    param_2[0x21] = 1;
    *puVar2 = 0;
    puVar2[0x27] = *(undefined4 *)(param_1 + 4);
    iVar6 = FT_UnpackFieldsRejectUnless200Or300();
    if (iVar6 != 0) goto LAB_007d0944;
  }
  iVar3 = param_2[0x21];
  puVar4 = (undefined2 *)param_2[0x22];
  *param_2 = 1;
  param_2[2] = 0x12;
  if (puVar4[0x34] == puVar4[0x35]) {
    param_2[2] = 0x16;
  }
  if (*(char *)(puVar4 + 0x2d) != '\0') {
    param_2[3] = param_2[3] | 1;
  }
  if (799 < (ushort)puVar4[0x2f]) {
    param_2[3] = param_2[3] | 2;
  }
  iVar6 = FT_Mem_AllocZero(param_2 + 8);
  if (iVar6 == 0) {
    puVar8 = (undefined2 *)param_2[8];
    param_2[7] = param_2[0x21];
    if (puVar4 < puVar4 + iVar3 * 0x50) {
      puVar7 = puVar4 + 0x32;
      do {
        puVar8[1] = puVar7[-1];
        *puVar8 = *puVar7;
        puVar1 = puVar7 + 0x1e;
        puVar8 = puVar8 + 2;
        puVar7 = puVar7 + 0x50;
      } while (puVar1 < puVar4 + iVar3 * 0x50);
    }
    param_2[9] = 1;
    *(undefined2 *)((int)param_2 + 0x9a) = 1;
    param_2[0x24] = param_2;
    param_2[0x23] = param_2 + 0x24;
    param_2[0x17] = param_2 + 0x24;
    param_2[10] = param_2 + 0x23;
    param_2[0x25] = 0x756e6963;
    *(undefined2 *)(param_2 + 0x26) = 3;
    param_2[4] = ((uint)*(byte *)((int)puVar4 + 0x6d) - (uint)*(byte *)(puVar4 + 0x36)) + 1;
    uVar5 = param_2[3];
    param_2[5] = *(int *)(puVar4 + 0x4c) + *(int *)(puVar4 + 0x3c);
    param_2[6] = s_Regular_0087db30;
    if ((uVar5 & 2) == 0) {
      if ((uVar5 & 1) == 0) {
        return 0;
      }
      param_2[6] = s_Italic_0087db14;
      return 0;
    }
    if ((uVar5 & 1) == 0) {
      param_2[6] = &DAT_0087db1c;
      return iVar6;
    }
    param_2[6] = s_Bold_Italic_0087db24;
    return iVar6;
  }
LAB_007d0944:
  FT_ReleaseA0FramesThenFreeAndClear1c();
  return iVar6;
}

