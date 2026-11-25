
void __fastcall CSimpleEditBox_Destroy(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_0081c910;
  param_1[9] = &PTR_FUN_0081c8e0;
  param_1[0xc5] = &PTR_FUN_0081c8dc;
  CSimpleEditBox_ClearFocusNotifyIme();
  CSimpleEditBox_SetHistoryLines(0);
  if ((undefined4 *)param_1[0xc9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc9])(1);
  }
  if ((undefined4 *)param_1[0xca] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xca])(1);
  }
  SMem3_FreeLockedAlways1(param_1[0xcb],s_E__build_buildWoW_ENGINE_Source__00879a90,0x7f,0);
  SMem3_FreeLockedAlways1(param_1[0xcc],s_E__build_buildWoW_ENGINE_Source__00879a90,0x80,0);
  if (param_1[0xcd] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xcd],s_E__build_buildWoW_ENGINE_Source__00879a90,0x81,0);
  }
  if ((undefined4 *)param_1[0xda] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xda])(1);
  }
  if ((undefined4 *)param_1[0xf8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf8])(1);
  }
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xfe);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x100);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x102);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x104);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x106);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x108);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x10a);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x10c);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x10e);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x110);
  uVar2 = 0;
  if (param_1[0xe5] != 0) {
    do {
      iVar1 = *(int *)(param_1[0xe6] + uVar2 * 8);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_Source__00879af8,0x17f,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0xe5]);
  }
  if (param_1[0xe6] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe6],s___AUEditHistory_CSimpleEditBox___00879ad4,0xfffffffe,0);
  }
  if (param_1[0xe0] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe0],s__I_00832e00,0xfffffffe,0);
  }
  CSimpleFrame_DestroyMembers();
  return;
}

