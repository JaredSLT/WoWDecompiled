
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

void __fastcall FrameScript_CopyEventNames(int param_1,uint param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (DAT_00ceef64 != 0) {
    do {
      FrameScript_ClearEventObject();
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00ceef64);
  }
  if (DAT_00ceef68 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceef68,s___AVFrameScript_EventObject___00872990,0xfffffffe,0);
  }
  _DAT_00ceef60 = 0;
  DAT_00ceef64 = 0;
  DAT_00ceef68 = 0;
  FrameScript_EventObject_Resize(param_2);
  uVar5 = 0;
  if (param_2 != 0) {
    iVar4 = 0;
    do {
      pcVar2 = *(char **)(param_1 + uVar5 * 4);
      puVar1 = (undefined4 *)(iVar4 + DAT_00ceef68);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        uVar3 = SStr_Dup(pcVar2,s_E__build_buildWoW_ENGINE_SOURCE__008729b0,0x51c);
        *puVar1 = uVar3;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < param_2);
  }
  return;
}

