
void __thiscall
Player_C_SetCursorObject(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 == 0) {
    return;
  }
  if ((DAT_00b4b3e4 == 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0xa0) >> 0x14 & 1) == 0)) {
    return;
  }
  INTERFACESOUND_CURSORDROPOBJECT();
  if (param_2 != 0 || param_3 != 0) {
    DAT_00b4e248 = param_2;
    DAT_00b4e24c = param_3;
    DAT_00b4b3c8 = param_4;
    DAT_00b4b3cc = param_5;
    DAT_00b4b40c = param_6;
    DAT_00b4d900 = 1;
    DAT_00b4b400 = param_1;
    Cursor_LoadObjectIcon(param_2,param_3);
    iVar1 = TheTypedLookup(param_2,param_3,0x1c13);
    if (iVar1 != 0) {
      iVar1 = Item_C_HasTrigger0Spell();
      if ((iVar1 != 0) || (iVar1 = ItemStats_GetInventoryType(), iVar1 != 0)) {
        thunk_FrameScript_SignalEvent_6();
        DAT_00b4da24 = 1;
      }
      Sound_Open82000IfFlag8OrField340();
    }
    FrameScript_SignalEvent();
    return;
  }
  return;
}

