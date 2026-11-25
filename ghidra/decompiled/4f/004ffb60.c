
void TradeSkill_PushMatchedSubclassStrings(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint local_c;
  
  uVar1 = DAT_00bde050;
  local_c = 0;
  uVar5 = DAT_00c0db94;
  if (DAT_00bde050 != 0) {
    do {
      if (local_c < DAT_00bde050) {
        piVar6 = *(int **)(DAT_00bde000 + local_c * 4);
      }
      else {
        piVar6 = (int *)0x0;
      }
      uVar3 = 0;
      if (uVar5 != 0) {
        piVar4 = DAT_00c0db90;
        do {
          if (((int)uVar3 < 0) || (piVar2 = piVar4, (int)uVar5 <= (int)uVar3)) {
            piVar2 = (int *)0x0;
          }
          if ((*piVar2 == *piVar6) && (piVar2[1] == piVar6[1])) {
            Lua_PushCStringOrNil();
            uVar5 = DAT_00c0db94;
            break;
          }
          uVar3 = uVar3 + 1;
          piVar4 = piVar4 + 0x1d;
        } while (uVar3 < uVar5);
      }
      local_c = local_c + 1;
    } while (local_c < uVar1);
  }
  return;
}

