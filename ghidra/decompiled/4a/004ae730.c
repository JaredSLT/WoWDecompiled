
undefined4 Lua_PushSendMailPostage(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint auStack_20 [4];
  
  iVar4 = 0x1e;
  if (DAT_00b6efb4 != 0) {
    for (uVar3 = 0; uVar3 < DAT_00b6efb0; uVar3 = uVar3 + 1) {
      piVar1 = *(int **)(DAT_00b6ee30 + uVar3 * 4);
      if (*piVar1 == DAT_00b6efb4) {
        if (piVar1[4] == 0 && piVar1[5] == 0) {
          auStack_20[0] = 0;
          auStack_20[1] = 0;
          iVar2 = ItemStats_GetOrQuery(piVar1[1],auStack_20,0,0,0);
          if (iVar2 != 0) {
            iVar4 = *(int *)(iVar2 + 0x24) + 0x1e;
          }
        }
        break;
      }
    }
  }
  if ((((DAT_00b6efb8 != 0) && (-1 < DAT_00b6efb8)) && (DAT_00b6efb8 <= DAT_00c0da34)) &&
     (iVar2 = *(int *)(DAT_00c0da30 + DAT_00b6efb8 * 4), iVar2 != 0)) {
    iVar4 = iVar4 + *(int *)(iVar2 + 8);
  }
  auStack_20[0] = DAT_00b6efa4 + iVar4;
  auStack_20[1] = 0;
  lua_pushnumber((double)auStack_20[0]);
  return 1;
}

