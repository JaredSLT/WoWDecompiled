
undefined4 __fastcall WMOArea_ApplyZoneAudio(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_14 [2];
  char *local_c;
  char *local_8;
  
  local_c = (char *)0x0;
  local_8 = (char *)0x0;
  iVar1 = Object_ResolveWmoAreaName();
  iVar2 = Object_CacheWmoAreaName(&param_4);
  if ((0 < DAT_00868608) && (param_4 == DAT_0086860c)) {
    return 0;
  }
  DAT_0086860c = param_4;
  if ((((iVar1 != 0) && (local_8 != (char *)0x0)) && (*local_8 != '\0')) &&
     ((*param_3 == 0 || (iVar1 = SStr_CmpNI(local_8,*param_3,0x7fffffff), iVar1 != 0)))) {
    *param_2 = local_8;
    *param_3 = 0;
  }
  if (((iVar2 != 0) && (local_c != (char *)0x0)) && (*local_c != '\0')) {
    *param_3 = (int)local_c;
  }
  local_14[1] = 0;
  local_14[0] = 0;
  WMOObj_Call9d980IfFlag90(local_14);
  SoundProvider_StorePairAndApply();
  ZoneIntroMusic_StoreAndRefresh();
  SoundAmbience_SetRowAndRefresh();
  return 1;
}

