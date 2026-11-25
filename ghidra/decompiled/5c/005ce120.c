
undefined4 __fastcall FontString_LayoutField48Return1(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar4 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = SStr_Len(*(undefined4 *)(param_1 + 0x48));
  thunk_CGxFont_MeasureStringWidth(uVar1,uVar2,param_2,uVar3,uVar4,uVar5);
  return 1;
}

