
void __thiscall CMapObj_Store144AndPopSecondTex(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x144) = param_2;
  if ((DAT_00c89f44 == '\0') && (DAT_00c9a31c == '\0')) {
    if (DAT_00c63284 == 1) {
      uVar3 = 0x20;
      uVar2 = 0x20;
    }
    else {
      uVar3 = 0x40;
      uVar2 = 0x40;
    }
    uVar1 = CMapObj_PopOrAllocTexFromSecondPool(2,2);
    *(undefined4 *)(param_1 + 0x140) = uVar1;
    CGxDevice_ExpandRectIfDevOrErr57(0,uVar3,uVar2,1);
  }
  return;
}

