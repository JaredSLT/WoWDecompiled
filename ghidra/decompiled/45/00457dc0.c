
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
UnitSound_PlayImpactPlus2(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined1 local_c [8];
  
  if (DAT_00b06228 != 0) {
    ImpactSound_StoreOuts(local_c);
    if (*param_2 == '\x02') {
      Material_dbc_FlagBit0();
    }
    else if (*param_2 == '\x04') {
      Material_dbc_FlagBit0();
    }
    local_18 = *param_4;
    local_14 = param_4[1];
    local_10 = (float)param_4[2] + _DAT_00801628;
    SoundDef_Open1000IfInRadius_2(&local_18,0xffffffff,0x3f800000);
  }
  return;
}

