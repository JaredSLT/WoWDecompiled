
void __thiscall Unit_C_SubmitCombatNumber(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  undefined1 local_28 [32];
  int local_8;
  
  if ((param_4 == 0) || ((char)((uint)*(undefined4 *)(param_4 + 0x24) >> 8) < '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (((param_3 != 0) &&
      (((**(int **)(param_1 + 8) != DAT_00c4da98 || ((*(int **)(param_1 + 8))[1] != DAT_00c4da9c))
       && (local_8 = param_1, cVar2 = Player_C_CombatLogRelationFlip01(), cVar2 != '\0')))) &&
     (*(int *)(DAT_00c4d944 + 0x28) != 0)) {
    SStr_PrintfVaStack(local_28,0x20,&DAT_00835154,param_3);
    if (bVar1) {
      if (param_4._3_1_ == '\0') {
        if (DAT_00c4d9cc == 0) {
          return;
        }
        if (*(int *)(DAT_00c4d9cc + 0x28) == 0) {
          return;
        }
        puVar3 = &DAT_00c4d8cc;
      }
      else {
        puVar3 = (undefined *)0x0;
      }
    }
    else {
      if (param_4._3_1_ == '\0') {
        if (DAT_00c4d99c == 0) {
          return;
        }
        if (*(int *)(DAT_00c4d99c + 0x28) == 0) {
          return;
        }
      }
      puVar3 = &DAT_00c4d8a0;
    }
    Submit(local_28,puVar3,0);
  }
  return;
}

