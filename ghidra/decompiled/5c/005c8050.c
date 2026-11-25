
void __thiscall CHARCODEDESC_FreeSpanAndStoreMax(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_2 + 0x48);
  uVar1 = param_1[3];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; (((uVar1 & 1) == 0 && (uVar1 != 0)) && (uVar1 != param_2));
      uVar1 = *(uint *)(param_1[1] + uVar1 + 4)) {
  }
  uVar1 = 0;
  do {
    if (uVar3 <= uVar1) goto LAB_005c8157;
    iVar2 = FontAtlasRow_SpanRemainder();
    uVar1 = (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) + uVar1 + 1 + iVar2;
    uVar4 = *(uint *)(param_2 + 0x1c);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    CHARCODEDESC_NodeAtOffset(param_2);
    GxuFont_FreeGlyphAndUnlinkFour();
    SMem3_FreeLockedAlways1(param_2,s___AUCHARCODEDESC___0085f674,0xfffffffe,0);
    param_2 = uVar4;
  } while (uVar4 != 0);
  if (((uVar1 < uVar3) && (uVar4 = *(uint *)(*(int *)param_1[2] + 4), (uVar4 & 1) == 0)) &&
     (uVar4 != 0)) {
    while ((uVar4 != 0 && (uVar1 < uVar3))) {
      iVar2 = FontAtlasRow_OuterSpanRemainder();
      uVar1 = (*(int *)(uVar4 + 0x34) - *(int *)(uVar4 + 0x30)) + uVar1 + 1 + iVar2;
      uVar5 = *(uint *)(uVar4 + 0x1c);
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        uVar5 = 0;
      }
      CHARCODEDESC_NodeAtOffset(uVar4);
      GxuFont_FreeGlyphAndUnlinkFour();
      SMem3_FreeLockedAlways1(uVar4,s___AUCHARCODEDESC___0085f674,0xfffffffe,0);
      uVar4 = uVar5;
    }
  }
LAB_005c8157:
  if (((param_1[3] & 1) == 0) && (param_1[3] != 0)) {
    uVar3 = FontAtlasRow_OuterSpanRemainder();
  }
  else {
    uVar3 = 0;
  }
  *param_1 = uVar3;
  uVar3 = param_1[3];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar3 = FontAtlasRow_SpanRemainder();
    if (*param_1 < uVar3) {
      *param_1 = uVar3;
    }
    uVar3 = *(uint *)(param_1[1] + extraout_ECX + 4);
  }
  return;
}

