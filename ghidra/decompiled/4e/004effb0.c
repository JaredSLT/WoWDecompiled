
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIMacros_Shutdown(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  DAT_00bdcc48 = 0;
  while (((DAT_00bdcc44 & 1) == 0 && (DAT_00bdcc44 != 0))) {
    TSExplicitList_MACRONODE_PtrFromOffset(DAT_00bdcc44);
    TSExplicitList_MACRONODE_DetachNode();
  }
  uVar4 = 0;
  iVar2 = DAT_00bdcc1c;
  if (DAT_00bdcc50 != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + 8 + DAT_00bdcc54), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00bdcc38)(uVar1);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
      iVar2 = DAT_00bdcc1c;
    } while (uVar4 < DAT_00bdcc50);
  }
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    SMem3_FreeLockedAlways1(*(undefined4 *)(DAT_00bdcc20 + -4 + iVar2 * 4),
                 s_E__build_buildWoW_WoW_Source_Ui__0084cad4,0x60,0);
  }
  if (DAT_00bdcc20 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bdcc20,s__PAD_0082ed50,0xfffffffe,0);
  }
  DAT_00bdcc00 = 0;
  _DAT_00bdcd04 = 0;
  DAT_00bdcc18 = 0;
  DAT_00bdcc1c = 0;
  DAT_00bdcc20 = 0;
  DAT_00bdcc04 = 0;
  _DAT_00bdcd08 = 0;
  return;
}

