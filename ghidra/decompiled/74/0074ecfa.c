
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXQuaternionSquadSetup(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  undefined1 local_a4 [16];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_84 = *param_4;
  local_80 = param_4[1];
  local_7c = param_4[2];
  local_78 = param_4[3];
  local_54 = *param_5;
  local_50 = param_5[1];
  local_4c = param_5[2];
  local_48 = param_5[3];
  local_24 = *param_6;
  local_20 = param_6[1];
  local_1c = param_6[2];
  local_18 = param_6[3];
  local_74 = *param_7;
  local_70 = param_7[1];
  local_6c = param_7[2];
  local_68 = param_7[3];
  if ((local_54 + local_84) * (local_54 + local_84) +
      (local_50 + local_80) * (local_50 + local_80) +
      (local_4c + local_7c) * (local_4c + local_7c) + (local_48 + local_78) * (local_48 + local_78)
      < (local_84 - local_54) * (local_84 - local_54) +
        (local_80 - local_50) * (local_80 - local_50) +
        (local_7c - local_4c) * (local_7c - local_4c) +
        (local_78 - local_48) * (local_78 - local_48)) {
    local_84 = -local_84;
    local_80 = -local_80;
    local_7c = -local_7c;
    local_78 = -local_78;
    local_34 = local_84;
    local_30 = local_80;
    local_2c = local_7c;
    local_28 = local_78;
  }
  if ((local_24 + local_54) * (local_24 + local_54) +
      (local_20 + local_50) * (local_20 + local_50) +
      (local_1c + local_4c) * (local_1c + local_4c) + (local_18 + local_48) * (local_18 + local_48)
      < (local_54 - local_24) * (local_54 - local_24) +
        (local_50 - local_20) * (local_50 - local_20) +
        (local_4c - local_1c) * (local_4c - local_1c) +
        (local_48 - local_18) * (local_48 - local_18)) {
    local_34 = -local_24;
    local_30 = -local_20;
    local_2c = -local_1c;
    local_28 = -local_18;
    local_24 = local_34;
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
  }
  local_10 = local_20 - local_70;
  local_c = local_1c - local_6c;
  local_8 = local_18 - local_68;
  if ((local_74 + local_24) * (local_74 + local_24) +
      (local_70 + local_20) * (local_70 + local_20) +
      (local_6c + local_1c) * (local_6c + local_1c) + (local_68 + local_18) * (local_68 + local_18)
      < (local_24 - local_74) * (local_24 - local_74) +
        local_10 * local_10 + local_c * local_c + local_8 * local_8) {
    local_74 = -local_74;
    local_70 = -local_70;
    local_6c = -local_6c;
    local_68 = -local_68;
    local_34 = local_74;
    local_30 = local_70;
    local_2c = local_6c;
    local_28 = local_68;
  }
  thunk_D3DXPSGP_TailCallSlot45(&local_34,&local_54);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_34,&local_84);
  local_64 = local_44;
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = fStack_38;
  thunk_D3DXPSGP_TailCallSlot56(&local_94,&local_64);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_34,&local_24);
  local_64 = local_44;
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = fStack_38;
  thunk_D3DXPSGP_TailCallSlot56(&local_14,&local_64);
  local_40 = local_90 + local_10;
  local_3c = local_8c + local_c;
  local_64 = (local_94 + local_14) * _DAT_0081888c;
  local_60 = local_40 * _DAT_0081888c;
  local_5c = local_3c * _DAT_0081888c;
  local_58 = (local_88 + local_8) * _DAT_0081888c;
  thunk_D3DXPSGP_TailCallSlot57(local_a4,&local_64);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_54,local_a4);
  *param_1 = local_44;
  param_1[1] = local_40;
  param_1[2] = local_3c;
  param_1[3] = fStack_38;
  thunk_D3DXPSGP_TailCallSlot45(&local_34,&local_24);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_34,&local_54);
  local_64 = local_44;
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = fStack_38;
  thunk_D3DXPSGP_TailCallSlot56(&local_94,&local_64);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_34,&local_74);
  local_64 = local_44;
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = fStack_38;
  thunk_D3DXPSGP_TailCallSlot56(&local_14,&local_64);
  local_40 = local_90 + local_10;
  local_3c = local_8c + local_c;
  local_64 = (local_94 + local_14) * _DAT_0081888c;
  local_60 = local_40 * _DAT_0081888c;
  local_5c = local_3c * _DAT_0081888c;
  local_58 = (local_88 + local_8) * _DAT_0081888c;
  thunk_D3DXPSGP_TailCallSlot57(local_a4,&local_64);
  thunk_D3DXPSGP_TailCallSlot20(&local_44,&local_24,local_a4);
  *param_2 = local_44;
  param_2[1] = local_40;
  param_2[2] = local_3c;
  param_2[3] = fStack_38;
  *param_3 = local_24;
  param_3[1] = local_20;
  param_3[2] = local_1c;
  param_3[3] = local_18;
  return;
}

