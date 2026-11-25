
undefined4 __thiscall Grunt_FlagByteCallSlot2c(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  
  iVar1 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  TheByteReader((int)&param_2 + 3);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  if (param_2._3_1_ != '\0') {
    CritSec_StoreDword80(2);
    bVar3 = param_2._3_1_;
    if (0xf < param_2._3_1_) {
      bVar3 = 0xff;
      param_2 = CONCAT13(0xff,(undefined3)param_2);
    }
    (**(code **)(**(int **)(param_1 + 0x198) + 0x2c))(bVar3,0,0);
    return 2;
  }
  CritSec_StoreDword80(6);
  (**(code **)(**(int **)(param_1 + 0x198) + 0x2c))(0,param_1 + 0x1fc,0x28);
  return 2;
}

