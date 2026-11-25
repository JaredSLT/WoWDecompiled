
void __fastcall luaH_countLog2IntKeys(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_78 [25];
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar6 = 0;
  local_14 = param_2;
  local_c = param_1;
  local_8 = 0;
  iVar4 = 0;
  local_10 = iVar3;
  piVar5 = local_78;
  do {
    iVar1 = 1 << ((byte)iVar6 & 0x1f);
    if ((iVar3 < iVar1) && (iVar1 = iVar3, iVar3 <= iVar4)) {
      if (iVar6 < 0x19) {
        piVar5 = local_78 + iVar6;
        for (iVar3 = 0x19 - iVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
      }
      break;
    }
    *piVar5 = 0;
    if (iVar4 < iVar1) {
      piVar2 = (int *)(iVar4 * 0x10 + *(int *)(local_c + 0xc));
      iVar1 = iVar1 - iVar4;
      iVar4 = iVar4 + iVar1;
      do {
        if (*piVar2 != 0) {
          *piVar5 = *piVar5 + 1;
          local_8 = local_8 + 1;
        }
        piVar2 = piVar2 + 4;
        iVar1 = iVar1 + -1;
        iVar3 = local_10;
      } while (iVar1 != 0);
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 0x19);
  iVar3 = local_c;
  piVar5 = local_14;
  *local_14 = local_8;
  iVar4 = 1 << (*(byte *)(local_c + 7) & 0x1f);
  if (iVar4 != 0) {
    iVar6 = iVar4 * 0x28;
    local_c = iVar4;
    do {
      iVar6 = iVar6 + -0x28;
      if (*(int *)(*(int *)(iVar3 + 0x10) + 0x10 + iVar6) != 0) {
        iVar4 = luaH_arrayindex();
        if (-1 < iVar4) {
          iVar4 = Lua_luaO_log2();
          local_78[iVar4 + 1] = local_78[iVar4 + 1] + 1;
          *piVar5 = *piVar5 + 1;
        }
        local_8 = local_8 + 1;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  Pow2Run_WriteGapOrClear(piVar5,param_3);
  return;
}

