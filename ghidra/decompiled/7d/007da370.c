
undefined4 __fastcall FontFace_ResolvePostGlyphName(int param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 < *(uint *)(param_1 + 0x10)) {
    iVar2 = *(int *)(param_1 + 0x214);
    if (iVar2 == 0) {
      return 7;
    }
    uVar3 = (**(code **)(iVar2 + 0xc))();
    *param_3 = uVar3;
    iVar4 = *(int *)(param_1 + 0x1d0);
    if (iVar4 == 0x10000) {
      if (param_2 < 0x102) {
        uVar3 = (**(code **)(iVar2 + 0xc))();
        *param_3 = uVar3;
      }
    }
    else if (iVar4 == 0x20000) {
      if ((*(char *)(param_1 + 0x270) == '\0') && (iVar4 = FontFace_LoadPostVersion1d0(), iVar4 != 0)) {
        return 0;
      }
      if (param_2 < *(ushort *)(param_1 + 0x274)) {
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x278) + param_2 * 2);
        if (0x101 < uVar1) {
          *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x27c) + -0x408 + (uint)uVar1 * 4);
          return 0;
        }
        uVar3 = (**(code **)(iVar2 + 0xc))();
        *param_3 = uVar3;
        return 0;
      }
    }
    else if (iVar4 == 0x28000) {
      if ((*(char *)(param_1 + 0x270) == '\0') && (iVar4 = FontFace_LoadPostVersion1d0(), iVar4 != 0)) {
        return 0;
      }
      if (param_2 < *(ushort *)(param_1 + 0x274)) {
        uVar3 = (**(code **)(iVar2 + 0xc))();
        *param_3 = uVar3;
        return 0;
      }
    }
    return 0;
  }
  return 0x10;
}

