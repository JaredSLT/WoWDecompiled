
uint __fastcall HashLookup_be1b7c_ByteAt0xC0(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar1) * 0xc);
    in_EAX = DAT_00be1b7c + 4 + (DAT_00be1b84 & uVar1) * 0xc;
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) {
          return (uint)(byte)puVar3[0x30];
        }
      }
      in_EAX = *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar1) * 0xc) + (int)puVar3;
      puVar3 = *(uint **)(in_EAX + 4);
    }
  }
  return in_EAX & 0xffffff00;
}

