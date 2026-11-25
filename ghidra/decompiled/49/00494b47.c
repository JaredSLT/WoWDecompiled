
void __fastcall Cursor_LoadObjectIconAndSignal(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int unaff_EBP;
  undefined8 uVar4;
  undefined4 uVar5;
  
  cVar3 = (char)(param_2 + -1);
  *(char *)(param_1 + -1) = *(char *)(param_1 + -1) + cVar3;
  cRam9200494a = cRam9200494a + 'J';
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + cVar3;
  in(param_2 + -1);
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (iVar2 == 0) {
    return;
  }
  if ((DAT_00b4b3e4 == 0) && ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x14 & 1) == 0)) {
    return;
  }
  INTERFACESOUND_CURSORDROPOBJECT();
  iVar2 = *(int *)(unaff_EBP + 8);
  iVar1 = *(int *)(unaff_EBP + 0xc);
  if (iVar2 != 0 || iVar1 != 0) {
    DAT_00b4b3c8 = *(undefined4 *)(unaff_EBP + 0x10);
    DAT_00b4b3cc = *(undefined4 *)(unaff_EBP + 0x14);
    DAT_00b4b40c = *(undefined4 *)(unaff_EBP + 0x18);
    DAT_00b4d900 = 1;
    DAT_00b4b400 = param_1 + -2;
    DAT_00b4e248 = iVar2;
    DAT_00b4e24c = iVar1;
    Cursor_LoadObjectIcon(iVar2,iVar1);
    iVar2 = TheTypedLookup(iVar2,iVar1,0x1c13);
    if (iVar2 != 0) {
      iVar2 = Item_C_HasTrigger0Spell();
      if ((iVar2 != 0) || (iVar2 = ItemStats_GetInventoryType(), iVar2 != 0)) {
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

