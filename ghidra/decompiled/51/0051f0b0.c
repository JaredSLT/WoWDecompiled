
void __fastcall ADDONSTATELIST_FreeByName(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (((DAT_00be1bd8 & 1) != 0) || (uVar1 = DAT_00be1bd8, DAT_00be1bd8 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    uVar3 = uVar1;
    if ((uVar3 & 1) != 0) {
      return;
    }
    if (uVar3 == 0) break;
    uVar1 = *(uint *)(uVar3 + 4);
    if ((param_1 == 0) ||
       (iVar2 = SStr_CmpNI(param_1,*(undefined4 *)(uVar3 + 8),0x7fffffff), iVar2 == 0)) {
      if (*(int *)(uVar3 + 8) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(uVar3 + 8),s_E__build_buildWoW_WoW_Source_UIU_00853808,0x8f,0);
      }
      ADDONSTATE_ClearHash(0);
      *(undefined ***)(uVar3 + 0x10) = &PTR_FUN_00808c8c;
      ADDONSTATE_ClearHash(1);
      TSExplicitList_ADDONSTATE_FreeBuckets();
      TSExplicitList_ADDONSTATE_UnlinkAll();
      ADDONSTATELIST_Unlink();
      ADDONSTATELIST_Unlink();
      SMem3_FreeLockedAlways1(uVar3,s___AUADDONSTATELIST___00853910,0xfffffffe,0);
      if (param_1 != 0) {
        return;
      }
    }
  }
  return;
}

