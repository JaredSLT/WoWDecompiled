
void __fastcall SpellRecord_CursorGrab(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  INTERFACESOUND_CURSORDROPOBJECT();
  if ((int)param_1 < 0) {
    puVar1 = &DAT_00b72058;
  }
  else if (param_1 < DAT_00b72248) {
    puVar1 = &DAT_00b720c8 + param_1 * 0x19;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = 0;
    iVar2 = DBCache_CreatureStats_C_GetOrRequest(puVar1[2],&local_18,0,0,0);
    if ((((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x1c), -1 < iVar2)) && (iVar2 <= DAT_00c0de80))
       && ((iVar2 = *(int *)(DAT_00c0de7c + iVar2 * 4), iVar2 != 0 &&
           (**(char **)(iVar2 + 0x44) != '\0')))) {
      DAT_00b4d900 = 10;
      DAT_00b4e300 = param_1;
      MasterSoundEffects_PlayNamed();
      GetCoinIcon_OpenForcedBlp_Mode3();
    }
  }
  return;
}

