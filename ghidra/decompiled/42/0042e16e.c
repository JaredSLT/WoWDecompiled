
/* WARNING: Instruction at (ram,0x0042e1b9) overlaps instruction at (ram,0x0042e1b8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __fastcall CONCAT31_CARRY1(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  uint *puVar3;
  int *piVar4;
  int *unaff_EBX;
  
  if (param_1 == 0) {
    puVar3 = (uint *)((int)&DAT_00884e64 + in_EAX);
    *(char *)puVar3 = (char)*puVar3 + (char)puVar3;
    *(char *)puVar3 = (char)*puVar3 + (char)puVar3;
    DAT_00884e68 = 0;
    return puVar3;
  }
  piVar4 = (int *)(param_2 + 1);
  cVar2 = (byte)in_EAX + (byte)unaff_EBX;
  puVar3 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  if (param_1 == 1 || cVar2 == '\0') {
    DAT_3a0042e1 = DAT_3a0042e1 + (char)piVar4;
    if (param_1 == 2 || DAT_3a0042e1 != '\0') {
      *(char *)puVar3 = (char)*puVar3 + (char)((uint)piVar4 >> 8);
      if (param_1 == 3 || (char)*puVar3 != '\0') {
        *(char *)(param_1 + 0x3f) = *(char *)(param_1 + 0x3f) + cVar2;
        *(char *)puVar3 = (char)*puVar3 + cVar2;
        *piVar4 = (int)((int)puVar3 + (int)(&DAT_05050505 + *piVar4));
        iVar1 = *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + -0x6a6af6f6;
        goto Store_DAT_00884e4c_Twice_DAT_0080161c;
      }
    }
    else {
      puVar3 = (uint *)((uint)puVar3 | *puVar3);
      *(char *)puVar3 = (char)*puVar3 + (char)puVar3;
    }
    _DAT_00884e04 = _DAT_007ff9d8 / _DAT_00884e4c;
    return puVar3;
  }
  iVar1 = -0x884e4c - (uint)CARRY1((byte)in_EAX,(byte)unaff_EBX);
Store_DAT_00884e4c_Twice_DAT_0080161c:
  _DAT_00884e4c = _DAT_0080161c + _DAT_0080161c;
  return (uint *)((int)puVar3 + iVar1);
}

