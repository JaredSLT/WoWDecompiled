
void __fastcall MulFix_PickNearestOfFiveSlots(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  int local_18;
  int *local_10;
  bool local_5;
  
  pbVar5 = *(byte **)(param_1 + 0x34);
  pbVar1 = pbVar5 + *(int *)(param_1 + 0x30) * 0x30;
  for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 0x30) {
    local_10 = (int *)0x0;
    iVar2 = Fixed16_MulFix();
    if (0x10 < iVar2) {
      iVar2 = 0x10;
    }
    local_18 = 0;
    piVar4 = (int *)(param_2 + 0x6c);
    do {
      if ((local_18 == 0) || (local_5 = false, local_18 == 2)) {
        local_5 = true;
      }
      if ((*(int *)(pbVar5 + 4) == *(int *)(param_1 + 8)) != local_5) {
        iVar3 = Fixed16_MulFix();
        if (iVar3 < iVar2) {
          iVar2 = iVar3;
          local_10 = piVar4;
        }
        if ((((*pbVar5 & 1) != 0) && (iVar3 != 0)) && (*(int *)(pbVar5 + 0x10) < *piVar4 != local_5)
           ) {
          iVar3 = Fixed16_MulFix();
          if (iVar3 < iVar2) {
            iVar2 = iVar3;
            local_10 = piVar4 + 5;
          }
        }
      }
      local_18 = local_18 + 1;
      piVar4 = piVar4 + 1;
    } while (local_18 < 5);
    if (local_10 != (int *)0x0) {
      *(int **)(pbVar5 + 0x2c) = local_10;
    }
  }
  return;
}

