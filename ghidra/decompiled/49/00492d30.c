
undefined4 __fastcall GameUI_HandleWorldClick(float *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  bVar3 = DAT_00b4d900 == 0;
  local_8 = (uint)bVar3;
  iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x184e);
  local_14 = param_1[3] - *param_1;
  local_10 = param_1[4] - param_1[1];
  local_c = param_1[5] - param_1[2];
  if (((bVar3 == 0) ||
      (local_10 * local_10 + local_14 * local_14 + local_c * local_c == DAT_007ffd74)) ||
     (iVar2 == 0)) {
LAB_00492ddb:
    if (param_1[6] != 5.60519e-45) goto LAB_00492de1;
  }
  else {
    cVar1 = Unit_LocalInteractWorldReady();
    if (cVar1 == '\0') goto LAB_00492ddb;
    if (param_1[6] == 5.60519e-45) {
      Unit_C_BeginMode8Move(&local_14);
      return 1;
    }
LAB_00492de1:
    if ((DAT_00b4e248 != 0 || DAT_00b4e24c != 0) && (DAT_00b4b3c8 != 0 || DAT_00b4b3cc != 0))
    goto LAB_00492e1b;
  }
  INTERFACESOUND_CURSORDROPOBJECT();
LAB_00492e1b:
  if (param_1[6] == 1.4013e-45) {
    if ((DAT_00b4e248 != 0 || DAT_00b4e24c != 0) && (DAT_00b4b3c8 != 0 || DAT_00b4b3cc != 0)) {
      GameUI_AskDeleteCursorItem();
      return 1;
    }
    if ((local_8 != 0) && ((DAT_00b4e2b8 != 0 && (*(int *)(DAT_00b4e2b8 + 0x28) != 0)))) {
      igCharacterSelect(0,0);
    }
  }
  return 1;
}

