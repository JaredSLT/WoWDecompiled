
int WorldMapArea_IdByAreaMode(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  
  iVar1 = DAT_0084506c;
  if (DAT_0084506c != -2) {
    if (DAT_0084506c == -1) {
      uVar3 = 0;
      if (DAT_00b6e664 != 0) {
        pfVar4 = (float *)(DAT_00b6e668 + 0x10020);
        while ((((param_1 < pfVar4[-2] || (param_1 < *pfVar4 == (param_1 == *pfVar4))) ||
                (param_2 < pfVar4[-3])) || (param_2 < pfVar4[-1] == (param_2 == pfVar4[-1])))) {
          uVar3 = uVar3 + 1;
          pfVar4 = pfVar4 + 0x4009;
          if (DAT_00b6e664 <= uVar3) {
            return 0;
          }
        }
        return *(int *)(uVar3 * 0x10024 + 4 + DAT_00b6e668);
      }
    }
    else {
      iVar2 = WorldMapArea_GridCellAtClampedPos(param_1,param_2);
      if (DAT_00845070 < 0) {
        return iVar2;
      }
      if (*(int *)(*(int *)(iVar1 * 0x10024 + 0x10 + DAT_00b6e668) + DAT_00845070 * 4) != iVar2) {
        return iVar2;
      }
    }
  }
  return 0;
}

