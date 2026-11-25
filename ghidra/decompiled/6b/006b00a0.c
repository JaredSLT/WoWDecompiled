
void __fastcall CMapObj_PopSecondTexAt13cAlways(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_00c63284 == 1) {
    uVar2 = 0x20;
    uVar3 = 0x20;
  }
  else {
    uVar2 = 0x40;
    uVar3 = 0x40;
  }
  uVar1 = CMapObj_PopOrAllocTexFromSecondPool(2,2);
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  CGxDevice_ExpandRectIfDevOrErr57(0,uVar2,uVar3,1);
  return;
}

