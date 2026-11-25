
/* re-ui.md: introduced as the function */

undefined4 __fastcall ScreenRoot_OnEvent400500c8(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 8) == 0x400500c8) && (*(int *)(param_1 + 0x14) == 4)) {
    if (((DAT_00b4e248 == 0 && DAT_00b4e24c == 0) &&
        (((DAT_00b4b41c == 0 && (DAT_00b4e2f0 == 0)) && (DAT_00b4e2f4 == 0)))) &&
       (((DAT_00b4e2f8 == 0 && (DAT_00b4e2fc == 0)) && (DAT_00b4e300 == 0)))) {
      cVar1 = CursorDrop_ObjectIsHeld();
      if (cVar1 == '\0') goto LAB_00492bc1;
    }
    INTERFACESOUND_CURSORDROPOBJECT();
    return 1;
  }
LAB_00492bc1:
  if (*(int *)(param_1 + 0x10) != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0x400500c8) {
    (**(code **)(*DAT_00b4b2bc + 0x68))();
    return 1;
  }
  (**(code **)(*DAT_00b4b2bc + 0x6c))(param_1);
  return 1;
}

