
void __fastcall QuestLog_Send194IfRow8Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (((-1 < param_1) && (param_1 < DAT_00bb7478)) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      World_SendOpcode194Byte((&DAT_00bb71c4)[param_1 * 4]);
    }
  }
  return;
}

