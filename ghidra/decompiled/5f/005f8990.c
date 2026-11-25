
undefined4 GameObject_C_Opcode215_PlayAnim(void)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  iVar1 = TheTypedLookup(local_c,local_8,0x6e);
  if (iVar1 != 0) {
    GameObject_C_PlayAnimOrStore280(6);
  }
  return 1;
}

