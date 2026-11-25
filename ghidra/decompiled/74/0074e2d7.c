
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * D3DXVec3Unproject(float *param_1,float *param_2,int *param_3,undefined4 *param_4,
                    undefined4 *param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  switch(((param_6 != (undefined4 *)0x0) << 1 | param_5 != (undefined4 *)0x0) << 1 |
         param_4 != (undefined4 *)0x0) {
  case '\0':
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_54 = 0;
    uStack_58 = 0;
    uStack_5c = 0;
    uStack_24 = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_60 = 0x3f800000;
    goto switchD_0074e31a_default;
  case '\x01':
    param_6 = param_4;
    goto LAB_0074e3ac;
  case '\x02':
    param_6 = param_5;
    goto LAB_0074e3ac;
  case '\x03':
    param_6 = param_5;
    break;
  case '\x04':
    goto LAB_0074e3ac;
  case '\x05':
    break;
  case '\x06':
    param_4 = param_5;
    break;
  case '\a':
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_6,param_5);
    param_6 = &uStack_60;
    break;
  default:
    goto switchD_0074e31a_default;
  }
  thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_6,param_4);
  param_6 = &uStack_60;
LAB_0074e3ac:
  thunk_D3DXPSGP_TailCallSlot19(&uStack_60,0,param_6);
switchD_0074e31a_default:
  if (param_3 != (int *)0x0) {
    fVar1 = (float)*param_3;
    if (*param_3 < 0) {
      fVar1 = fVar1 + _DAT_00818888;
    }
    fVar2 = (float)param_3[2];
    if (param_3[2] < 0) {
      fVar2 = fVar2 + _DAT_00818888;
    }
    fVar2 = (*param_2 - fVar1) / fVar2;
    *param_1 = (fVar2 + fVar2) - _DAT_007ff9d8;
    fVar1 = (float)param_3[1];
    if (param_3[1] < 0) {
      fVar1 = fVar1 + _DAT_00818888;
    }
    fVar2 = (float)param_3[3];
    if (param_3[3] < 0) {
      fVar2 = fVar2 + _DAT_00818888;
    }
    fVar2 = (param_2[1] - fVar1) / fVar2;
    param_1[1] = -((fVar2 + fVar2) - _DAT_007ff9d8);
    param_1[2] = (param_2[2] - (float)param_3[4]) / ((float)param_3[5] - (float)param_3[4]);
    param_2 = param_1;
  }
  thunk_D3DXPSGP_TailCallSlot10(param_1,param_2,&uStack_60);
  return param_1;
}

