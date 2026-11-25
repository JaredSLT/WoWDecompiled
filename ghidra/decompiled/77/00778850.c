
void __fastcall CSimpleButton_Destroy(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0081c7f8;
  param_1[9] = &PTR_FUN_0081c7c8;
  iVar1 = 0;
  do {
    CSimpleButton_SetStateTexture4b8(iVar1,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x133);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x135);
  FrameScript_Teardown81cb28ListsAndListener();
  FrameScript_Teardown81cb28ListsAndListener();
  FrameScript_Teardown81cb28ListsAndListener();
  CSimpleFrame_DestroyMembers();
  return;
}

