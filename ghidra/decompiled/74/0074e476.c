
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXVec3UnprojectArray(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float afStack_b0 [6];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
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
  float fStack_14;
  
  switch(((param_8 != (undefined4 *)0x0) << 1 | param_7 != (undefined4 *)0x0) << 1 |
         param_6 != (undefined4 *)0x0) {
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
    goto switchD_0074e4bc_default;
  case '\x01':
    param_8 = param_6;
    goto LAB_0074e54e;
  case '\x02':
    param_8 = param_7;
    goto LAB_0074e54e;
  case '\x03':
    param_8 = param_7;
    break;
  case '\x04':
    goto LAB_0074e54e;
  case '\x05':
    break;
  case '\x06':
    param_6 = param_7;
    break;
  case '\a':
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_8,param_7);
    param_8 = &uStack_60;
    break;
  default:
    goto switchD_0074e4bc_default;
  }
  thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_8,param_6);
  param_8 = &uStack_60;
LAB_0074e54e:
  thunk_D3DXPSGP_TailCallSlot19(&uStack_60,0,param_8);
switchD_0074e4bc_default:
  if (param_5 != (int *)0x0) {
    afStack_b0[0] = (float)param_5[2];
    if (param_5[2] < 0) {
      afStack_b0[0] = afStack_b0[0] + _DAT_00818888;
    }
    afStack_b0[0] = _DAT_00801628 / afStack_b0[0];
    fVar1 = (float)param_5[3];
    if (param_5[3] < 0) {
      fVar1 = fVar1 + _DAT_00818888;
    }
    fStack_88 = _DAT_007ff9d8 / ((float)param_5[5] - (float)param_5[4]);
    afStack_b0[1] = 0.0;
    afStack_b0[2] = 0.0;
    afStack_b0[3] = 0.0;
    afStack_b0[4] = 0.0;
    afStack_b0[5] = -(_DAT_00801628 / fVar1);
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    fVar2 = (float)*param_5;
    if (*param_5 < 0) {
      fVar2 = fVar2 + _DAT_00818888;
    }
    fStack_80 = -(fVar2 * afStack_b0[0]) - _DAT_007ff9d8;
    fVar2 = (float)param_5[1];
    if (param_5[1] < 0) {
      fVar2 = fVar2 + _DAT_00818888;
    }
    fStack_7c = fVar2 * (_DAT_00801628 / fVar1) + _DAT_007ff9d8;
    fStack_78 = -(fStack_88 * (float)param_5[4]);
    uStack_74 = 0x3f800000;
    fStack_14 = fStack_88;
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,afStack_b0,&uStack_60);
  }
  thunk_D3DXPSGP_TailCallSlot64(param_1,param_2,param_3,param_4,&uStack_60,param_9);
  return;
}

