
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXVec3ProjectArray(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 param_9)

{
  float fVar1;
  undefined4 *puVar2;
  float afStack_a0 [6];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  undefined4 uStack_64;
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
  
  puVar2 = &uStack_60;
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
    break;
  case '\x01':
    puVar2 = param_6;
    break;
  case '\x02':
    puVar2 = param_7;
    break;
  case '\x03':
    param_8 = param_7;
    goto LAB_0074e1ba;
  case '\x04':
    puVar2 = param_8;
    break;
  case '\x05':
    goto LAB_0074e1ba;
  case '\x06':
    param_6 = param_7;
    goto LAB_0074e1ba;
  case '\a':
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_8,param_7);
    param_8 = &uStack_60;
LAB_0074e1ba:
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,param_8,param_6);
  }
  if (param_5 != (int *)0x0) {
    afStack_a0[0] = (float)param_5[2];
    if (param_5[2] < 0) {
      afStack_a0[0] = afStack_a0[0] + _DAT_00818888;
    }
    afStack_a0[0] = afStack_a0[0] * _DAT_007ffa24;
    afStack_a0[1] = 0.0;
    afStack_a0[2] = 0.0;
    afStack_a0[3] = 0.0;
    afStack_a0[4] = 0.0;
    fVar1 = (float)param_5[3];
    if (param_5[3] < 0) {
      fVar1 = fVar1 + _DAT_00818888;
    }
    afStack_a0[5] = _DAT_00803068 * fVar1;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    fStack_78 = (float)param_5[5] - (float)param_5[4];
    uStack_74 = 0;
    fStack_70 = (float)*param_5;
    if (*param_5 < 0) {
      fStack_70 = fStack_70 + _DAT_00818888;
    }
    fStack_70 = fStack_70 + afStack_a0[0];
    fStack_6c = (float)param_5[1];
    if (param_5[1] < 0) {
      fStack_6c = fStack_6c + _DAT_00818888;
    }
    iStack_68 = param_5[4];
    fStack_6c = fVar1 * _DAT_007ffa24 + fStack_6c;
    uStack_64 = 0x3f800000;
    thunk_D3DXPSGP_TailCallSlot3(&uStack_60,puVar2,afStack_a0);
    puVar2 = &uStack_60;
  }
  thunk_D3DXPSGP_TailCallSlot64(param_1,param_2,param_3,param_4,puVar2,param_9);
  return;
}

