
undefined4 __fastcall DeviceAdapterID_ParseHex(char *param_1,int param_2)

{
  char cVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  int iVar2;
  int iVar3;
  undefined2 uVar5;
  int iVar7;
  int iVar6;
  
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  iVar6 = 0;
  uVar5 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    cVar1 = *param_1;
    iVar7 = (int)cVar1;
    iVar6 = iVar6 * 0x10;
    param_1 = param_1 + 1;
    iVar2 = isxdigit(iVar7);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = Crt_isdigit(iVar7);
      if (iVar3 == 0) {
        iVar3 = Crt_LockSlotLazyInit_3(iVar7);
        iVar6 = iVar6 + -0x37 + iVar3;
      }
      else {
        iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),(short)cVar1);
        iVar6 = iVar6 + -0x30 + iVar3;
      }
    }
    uVar5 = (undefined2)iVar6;
    uVar4 = (undefined2)((uint)iVar3 >> 0x10);
  }
  return CONCAT22(uVar4,uVar5);
}

