
void Player_C_SkinOrMoveMode9(int *param_1,char param_2,char param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  int *local_14;
  
  if (((*(uint *)(param_1[2] + 8) >> 7 & 1) == 0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  Spell_C_GetMinMaxRange(local_24,&local_18,param_1);
  pfVar1 = (float *)(**(code **)(*param_1 + 0x14))(local_3c);
  pfVar2 = (float *)(**(code **)(*local_14 + 0x14))(local_48);
  C3Vector_StoreXYZ(*pfVar2 - *pfVar1,pfVar2[1] - pfVar1[1],pfVar2[2] - pfVar1[2]);
  if ((local_30 * local_30 + local_2c * local_2c + local_28 * local_28 < local_18 * local_18) ||
     (param_2 == '\0')) {
    Player_C_TryCast(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  }
  else {
    local_20 = *(undefined4 *)param_1[2];
    local_1c = ((undefined4 *)param_1[2])[1];
    Unit_C_BeginInteraction(&local_20,9);
  }
  if (param_3 != '\0') {
    Player_C_SetAutoLoot(param_4);
  }
  return;
}

