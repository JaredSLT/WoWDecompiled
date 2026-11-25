
void __thiscall SFile_DecRefDeleteOrMovePartial(int *param_1,char param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  Import_EnterCriticalSection();
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[2];
    iVar3 = puVar1[1];
    puVar1[2] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)*puVar1)(1);
    }
    if (iVar3 != 0) {
      SFile_DecRefDeleteChain();
    }
    *param_1 = 0;
  }
  if (param_2 != '\0') {
    PartialFile_DeleteNamed();
    Import_LeaveCriticalSection_3();
    return;
  }
  if (param_3 != '\0') {
    PartialFile_MovePartialOverDest();
  }
  Import_LeaveCriticalSection_3();
  return;
}

