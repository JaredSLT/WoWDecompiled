
bool __thiscall GuidGate_Store29OrV98TypeByte(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0xdc) == 0) && ((*(byte *)(param_1 + 0xd58) & 0x60) != 0)) {
    cVar1 = Guid_ReadQwordNonZero();
    if (cVar1 != '\0') {
      if ((param_2 & 0x20) == 0) {
        return true;
      }
      iVar2 = *(int *)(param_1 + 0xd60);
      if (iVar2 == -1) {
        if ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x200000) != 0) {
          *param_3 = 0x29;
          return true;
        }
        iVar2 = Return19To1cFromV98Type2Byte();
      }
      *param_3 = iVar2;
      return true;
    }
  }
  return (param_2 & 0xffffffc0) == 0;
}

