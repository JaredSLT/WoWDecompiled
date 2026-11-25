
void __fastcall RGN_AppendRectMinusSpan(uint *param_1,uint param_2,uint param_3,float *param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float local_48 [7];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint *local_8;
  
  local_8 = param_1;
  if (param_2 < param_3) {
    pfVar3 = (float *)(param_2 * 0x10 + param_1[2]);
    do {
      if ((((*param_4 < pfVar3[2]) && (param_4[1] < pfVar3[3])) && (*pfVar3 < param_4[2])) &&
         (pfVar3[1] < param_4[3])) {
        local_48[2] = param_4[2];
        local_48[4] = *param_4;
        local_48[1] = param_4[1];
        local_48[6] = param_4[2];
        local_48[3] = pfVar3[1];
        local_28 = *param_4;
        local_48[5] = pfVar3[3];
        local_2c = param_4[3];
        if (param_4[1] <= pfVar3[1]) {
          local_24 = pfVar3[1];
        }
        else {
          local_24 = param_4[1];
        }
        local_20 = *pfVar3;
        if (pfVar3[3] <= param_4[3]) {
          local_1c = pfVar3[3];
        }
        else {
          local_1c = param_4[3];
        }
        local_18 = pfVar3[2];
        if (param_4[1] <= pfVar3[1]) {
          local_14 = pfVar3[1];
        }
        else {
          local_14 = param_4[1];
        }
        local_10 = param_4[2];
        if (pfVar3[3] <= param_4[3]) {
          local_c = pfVar3[3];
        }
        else {
          local_c = param_4[3];
        }
        pfVar3 = local_48 + 1;
        param_4 = (float *)0x4;
        do {
          if ((pfVar3[-1] < pfVar3[1]) && (*pfVar3 < pfVar3[2])) {
            RGN_AppendRectMinusSpan(param_3,pfVar3 + -1);
          }
          pfVar3 = pfVar3 + 4;
          param_4 = (float *)((int)param_4 + -1);
        } while (param_4 != (float *)0x0);
        return;
      }
      param_2 = param_2 + 1;
      pfVar3 = pfVar3 + 4;
    } while (param_2 < param_3);
  }
  uVar4 = param_1[1] + 1;
  if (*param_1 < uVar4) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar4 < 0x10) {
        uVar2 = uVar4;
        for (uVar1 = param_1[1] & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar2 = uVar1;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_1[3] = 0x10;
        uVar2 = 0x10;
      }
    }
    if (uVar4 % uVar2 != 0) {
      uVar4 = (uVar2 - uVar4 % uVar2) + uVar4;
    }
    RECTF_SetCapacity(uVar4);
  }
  pfVar3 = (float *)(param_1[1] * 0x10 + param_1[2]);
  param_1[1] = param_1[1] + 1;
  *pfVar3 = *param_4;
  pfVar3[1] = param_4[1];
  pfVar3[2] = param_4[2];
  pfVar3[3] = param_4[3];
  return;
}

