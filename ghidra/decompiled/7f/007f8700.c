
undefined4 XML_CharRefNumberIsInvalid(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),param_2);
  if ((uVar1 & 0xffff0000) == 0) {
    iVar2 = XML_checkCharRefNumber(uVar1);
    if (-1 < iVar2) {
      return 0;
    }
  }
  return 1;
}

