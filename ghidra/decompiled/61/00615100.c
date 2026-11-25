
void __thiscall Object_C_CommitTimedValue(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = (*(int **)(param_1 + 8))[1];
  iVar4 = WorldFrame_GetCamera();
  if ((iVar1 == *(int *)(iVar4 + 0x88)) && (iVar2 == *(int *)(iVar4 + 0x8c))) {
    GameUI_SetCameraSubject(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  return;
}

