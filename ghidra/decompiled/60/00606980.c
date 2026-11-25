
bool __thiscall Unit_C_FalseIfBlockedOrFriendly(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (((((*(uint *)(*(int *)(param_2 + 8) + 8) >> 4 & 1) == 0) ||
       ((*(uint *)(*(int *)(param_2 + 0xe68) + 8) >> 4 & 1) == 0)) ||
      (cVar4 = Unit_C_CacheFlag14Bit1(), cVar4 != '\0')) &&
     (((uVar1 = *(uint *)(*(int *)(param_2 + 0x110) + 0xa0), (uVar1 >> 1 & 1) == 0 &&
       ((uVar1 >> 0x14 & 1) == 0)) &&
      (((uVar1 >> 7 & 1) == 0 && (((uVar1 >> 0x10 & 1) == 0 && ((uVar1 >> 0x19 & 1) == 0)))))))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x110) + 0xa0);
    uVar5 = uVar1 >> 3;
    if (((((uVar5 & 1) == 0) || ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 8 & 1) == 0)) &&
        ((((uVar5 & 1) != 0 || ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 9 & 1) == 0)) &&
         (((uVar1 >> 8 & 1) == 0 || ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) == 0))))
        )) && (((uVar1 >> 9 & 1) == 0 ||
               ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0)))) {
      if ((uVar5 & 1) == 0) {
        if ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) == 0) {
          iVar6 = Unit_C_ReactionTowardUnit(param_2);
          if ((1 < iVar6) && (iVar6 = Unit_C_ReactionTowardUnit(param_1), 1 < iVar6)) {
            return false;
          }
          return true;
        }
      }
      else if ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0) {
        bVar8 = false;
        iVar6 = Unit_C_ReactionTowardUnit(param_2);
        if (iVar6 < 4) {
          iVar6 = Unit_C_ControllingPlayer();
          iVar7 = Unit_C_ControllingPlayer();
          if (((((iVar6 == 0) || (iVar7 == 0)) ||
               ((piVar2 = *(int **)(iVar6 + 0xe68), piVar2[8] != 0 &&
                (((piVar3 = *(int **)(iVar7 + 0xe68), piVar3[8] != 0 && (*piVar2 == *piVar3)) &&
                 (piVar2[1] == piVar3[1])))))) ||
              ((*(uint *)(*(int *)(iVar7 + 0x110) + 0xa0) >> 0xc & 1) != 0)) ||
             ((((uint)piVar2[2] >> 7 & 1) != 0 &&
              ((*(uint *)(*(int *)(iVar7 + 0xe68) + 8) >> 7 & 1) != 0)))) {
            bVar8 = true;
          }
        }
        return bVar8;
      }
      iVar6 = Unit_C_ReactionTowardUnit(param_2);
      return iVar6 < 4;
    }
  }
  return false;
}

