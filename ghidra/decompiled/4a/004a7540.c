
void Player_C_BuildWorldMapOverlay_ByAreaMode(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  
  uVar2 = DAT_0084506c;
  if (DAT_0084506c != 0xfffffffe) {
    if (DAT_0084506c == 0xffffffff) {
      uVar2 = 0;
      if (DAT_00b6e664 != 0) {
        pfVar4 = (float *)(DAT_00b6e668 + 0x10020);
        while ((((param_1 < pfVar4[-2] || (param_1 < *pfVar4 == (param_1 == *pfVar4))) ||
                (param_2 < pfVar4[-3])) || (param_2 < pfVar4[-1] == (param_2 == pfVar4[-1])))) {
          uVar2 = uVar2 + 1;
          pfVar4 = pfVar4 + 0x4009;
          if (DAT_00b6e664 <= uVar2) {
            return;
          }
        }
        Player_C_BuildWorldMapOverlay();
        return;
      }
    }
    else {
      iVar1 = WorldMapArea_GridCellAtClampedPos(param_1,param_2);
      if (iVar1 != 0) {
        uVar5 = 0;
        while( true ) {
          if (DAT_00b6e664 <= uVar2) {
            return;
          }
          iVar3 = uVar2 * 0x10024 + DAT_00b6e668;
          if (*(uint *)(iVar3 + 0xc) <= uVar5) {
            return;
          }
          if (*(int *)(*(int *)(iVar3 + 0x10) + uVar5 * 4) == iVar1) break;
          uVar5 = uVar5 + 1;
        }
        Player_C_BuildWorldMapOverlay();
      }
    }
  }
  return;
}

