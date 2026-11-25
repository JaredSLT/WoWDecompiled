
void __fastcall CSimpleMessageScrollFrameDisplayNode_ReleaseRef(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_0081cf1c;
  piVar1 = (int *)(iVar2 + 0x134);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x130))();
  }
  *param_1 = &PTR_FUN_0080131c;
  return;
}

