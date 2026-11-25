
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleFontString_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0081c778;
  param_1[9] = &PTR_FUN_0081c74c;
  param_1[0x33] = &PTR_FUN_0081c744;
  if (param_1[0x3c] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x3c],s_E__build_buildWoW_ENGINE_Source__00878d70,0x26d,0);
    param_1[0x3c] = 0;
  }
  CSimpleFontString_SetFontOrSame(0,0,0,0);
  FrameScript_DecCountRawsetiOrNilKey(0);
  _DAT_00cf1cc4 = _DAT_00cf1cc4 + -1;
  param_1[0x33] = &PTR_FUN_0081c7a4;
  CSimpleFontString_BindFontParent(0);
  piVar1 = param_1 + 0x36;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0x37];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x37];
    *piVar1 = 0;
    param_1[0x37] = 0;
  }
  CScriptRegion_DestroyFreeCImVector();
  return;
}

