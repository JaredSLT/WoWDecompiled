
undefined1 __thiscall Unit_C_OppositeDuelTeam(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  
  if ((param_2 != 0) && ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 3 & 1) != 0)) {
    uVar3 = 0;
    if (((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) != 0) &&
       ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0)) {
      if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0) {
        param_1 = Unit_C_ControllingPlayer();
      }
      if ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 4 & 1) == 0) {
        param_2 = Unit_C_ControllingPlayer();
      }
      if ((param_1 != 0) && (param_2 != 0)) {
        piVar1 = *(int **)(param_1 + 0xe68);
        if (piVar1[8] != 0) {
          piVar2 = *(int **)(param_2 + 0xe68);
          if ((((piVar2[8] != 0) && (*piVar1 == *piVar2)) && (piVar1[1] == piVar2[1])) &&
             (piVar1[8] != piVar2[8])) {
            uVar3 = 1;
          }
        }
      }
    }
    return uVar3;
  }
  return 0;
}

