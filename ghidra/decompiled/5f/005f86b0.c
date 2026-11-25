
void __fastcall Player_C_FinishUseOrMove(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x210) + 0x18))(&local_14,&local_18);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x210) + 0x1c))();
    return;
  }
  if ((local_14 == 0xe1) && (*(int *)(*(int *)(param_1 + 0x110) + 0x3c) != 0x11)) {
    local_20 = **(undefined4 **)(param_1 + 8);
    local_1c = (*(undefined4 **)(param_1 + 8))[1];
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    TheTypedLookup(uVar2,uVar3);
    cVar1 = Unit_C_BeginMode7Range(&local_20,local_18);
    if (cVar1 != '\0') {
      return;
    }
  }
  Player_C_FormatIndexedMessage(local_14);
  return;
}

