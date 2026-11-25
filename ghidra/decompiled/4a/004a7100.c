
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Fill_Params_From_DAT_00c0d5a0_Or_DAT_00c0d5bc_OrZero(float *param_1,undefined4 *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint local_8;
  
  if (DAT_0084506c == -1) {
    local_8 = 0;
    if (DAT_00b6e664 != 0) {
      pfVar4 = (float *)(DAT_00b6e668 + 0x10020);
      do {
        if (((pfVar4[-2] <= param_3) && (param_3 < *pfVar4 != (param_3 == *pfVar4))) &&
           ((pfVar4[-3] <= param_4 &&
            ((param_4 < pfVar4[-1] != (param_4 == pfVar4[-1]) && (uVar5 = 0, DAT_00c0d5a4 != 0))))))
        {
          iVar6 = DAT_00c0d5a0;
          do {
            if (((int)uVar5 < 0) || (iVar3 = iVar6, (int)DAT_00c0d5a4 <= (int)uVar5)) {
              iVar3 = 0;
            }
            if (*(float *)(iVar3 + 4) == pfVar4[-0x4008]) {
              *param_1 = (*(float *)(iVar3 + 0x1c) -
                         ((param_4 - _DAT_007ffa24) / *(float *)(iVar3 + 0x20)) * _DAT_00806550) *
                         _DAT_0080654c;
              fVar1 = (*(float *)(iVar3 + 0x18) -
                      ((param_3 - _DAT_007ffa24) / *(float *)(iVar3 + 0x20)) * _DAT_00806548) *
                      _DAT_0080654c;
              goto LAB_004a728c;
            }
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + 0x34;
          } while (uVar5 < DAT_00c0d5a4);
        }
        local_8 = local_8 + 1;
        pfVar4 = pfVar4 + 0x4009;
        if (DAT_00b6e664 <= local_8) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    iVar3 = DAT_00845074;
    if (-1 < DAT_0084506c) {
      if (DAT_00845070 < 0) {
        iVar3 = *(int *)(DAT_0084506c * 0x10024 + 4 + DAT_00b6e668);
      }
      else {
        iVar3 = *(int *)(*(int *)(DAT_0084506c * 0x10024 + 0x10 + DAT_00b6e668) + DAT_00845070 * 4);
      }
    }
    if (iVar3 == -1) {
      return 0;
    }
    if (((-1 < iVar3) && (iVar3 <= DAT_00c0d5c0)) &&
       (iVar3 = *(int *)(DAT_00c0d5bc + iVar3 * 4), iVar3 != 0)) {
      fVar1 = *(float *)(iVar3 + 0x18);
      fVar2 = *(float *)(iVar3 + 0x1c);
      *param_1 = *(float *)(iVar3 + 0x10) -
                 (*(float *)(iVar3 + 0x10) - *(float *)(iVar3 + 0x14)) * param_3;
      fVar1 = *(float *)(iVar3 + 0x18) - (fVar1 - fVar2) * param_3;
LAB_004a728c:
      param_1[1] = fVar1;
      *param_2 = *(undefined4 *)(iVar3 + 4);
      return 1;
    }
  }
  return 0;
}

