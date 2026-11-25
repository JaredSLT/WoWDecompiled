
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: size stated next to this address */

void __fastcall LoadingScreenRibbon_FillVertices(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_c;
  float local_8;
  
  pfVar7 = (float *)(DAT_008828e8 + 0xc0);
  local_14 = _DAT_007ff9d8 / (float)param_2;
  local_c = param_2 + 1;
  local_8 = 0.0;
  if (0 < local_c) {
    do {
      if (local_8 < DAT_007ffd74) {
LAB_00407cf0:
        local_8 = 0.0;
      }
      else if (_DAT_007ff9d8 <= local_8) {
        local_8 = 1.0;
      }
      else if (local_8 < DAT_007ffd74) goto LAB_00407cf0;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      t(local_8,&local_20,1);
      pfVar3 = (float *)&DAT_008828b8;
      pfVar5 = pfVar7 + 3;
      pfVar6 = (float *)&DAT_00882bac;
      pfVar8 = pfVar7;
      do {
        pfVar4 = pfVar3 + 3;
        pfVar7 = pfVar8 + 6;
        fVar1 = pfVar3[-1];
        fVar2 = *pfVar3;
        *pfVar8 = local_20 + pfVar3[-2];
        pfVar8[1] = local_1c + fVar1;
        pfVar8[2] = local_18 + fVar2;
        *pfVar5 = *pfVar6;
        pfVar5[1] = pfVar6[1];
        pfVar3 = pfVar4;
        pfVar5 = pfVar5 + 6;
        pfVar6 = pfVar6 + 2;
        pfVar8 = pfVar7;
      } while ((int)pfVar4 < 0x8828e8);
      local_8 = local_14 + local_8;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

