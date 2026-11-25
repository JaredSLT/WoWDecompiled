
undefined4 __thiscall Unit_C_BasePowerForSpell(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x270);
  case 1:
    return 1000;
  case 2:
  case 3:
    return 100;
  case 0xfffffffe:
    return *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x274);
  default:
    return 0;
  }
}

