
uint __fastcall luaZ_read(uint *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  
  local_8 = param_2;
  if (param_3 == 0) {
    return 0;
  }
  do {
    if (*param_1 == 0) {
      iVar1 = luaZ_fill();
      if (iVar1 == -1) {
        return param_3;
      }
      *param_1 = *param_1 + 1;
      param_1[1] = param_1[1] - 1;
    }
    uVar2 = *param_1;
    if (param_3 <= *param_1) {
      uVar2 = param_3;
    }
    puVar4 = (undefined4 *)param_1[1];
    puVar5 = local_8;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_8 = (undefined4 *)((int)local_8 + uVar2);
    param_3 = param_3 - uVar2;
    *param_1 = *param_1 - uVar2;
    param_1[1] = param_1[1] + uVar2;
  } while (param_3 != 0);
  return 0;
}

