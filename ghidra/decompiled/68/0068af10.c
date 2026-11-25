
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Liquid_QueryAdtTiles(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_c;
  int *local_8;
  
  uVar2 = (int)ROUND(_DAT_008102a0 * -(*param_1 - _DAT_007ffab4) - _DAT_00869ffc) >> 7 & 0x3f;
  uVar3 = (int)ROUND(-(param_1[1] - _DAT_007ffab4) * _DAT_008102a0 - _DAT_00869ffc) >> 7 & 0x3f;
  uVar4 = uVar2 - 1;
  uVar4 = ((int)uVar4 < 1) - 1 & uVar4;
  uVar5 = uVar3 - 1;
  uVar5 = uVar5 & ((int)uVar5 < 1) - 1;
  uVar2 = uVar2 + 1;
  if (0x3e < uVar2) {
    uVar2 = 0x3f;
  }
  uVar3 = uVar3 + 1;
  if (0x3e < uVar3) {
    uVar3 = 0x3f;
  }
  for (; (int)uVar4 <= (int)uVar2; uVar4 = uVar4 + 1) {
    if ((int)uVar5 <= (int)uVar3) {
      local_8 = &DAT_00c96318 + uVar4 * 0x40 + uVar5;
      local_c = (uVar3 - uVar5) + 1;
      do {
        if ((*local_8 != 0) && (cVar1 = Geom_CircleRectXY(3), cVar1 != '\0')) {
          Liquid_NearestByNibble(param_1,param_3,param_2,param_4,param_5);
        }
        local_8 = local_8 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}

