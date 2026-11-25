
undefined4 __fastcall Player_C_ApplyReadStandState(uint3 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  TheByteReader((int)&uStack_8 + 3);
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    Player_C_HandleStandStateA4(uStack_8 >> 0x18);
  }
  return 1;
}

