
uint __thiscall JenkinsHash_FindInTwoSlots_Field2670(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_8;
  
  local_8 = 0;
  puVar4 = (uint *)(param_1 + 0x2670);
  do {
    if (*puVar4 != 0xffffffff) {
      uVar1 = SStr_JenkinsHashNorm(param_2);
      uVar3 = *(uint *)(puVar4[-2] + 8 + (*puVar4 & uVar1) * 0xc);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
          uVar3 = *(uint *)(*(int *)(puVar4[-2] + (*puVar4 & uVar1) * 0xc) + uVar3 + 4)) {
        if (*(uint *)(uVar3 + 4) == uVar1) {
          iVar2 = SStr_CmpNI(*(undefined4 *)(uVar3 + 0x18),param_2,0x7fffffff);
          if (iVar2 == 0) {
            return uVar3;
          }
        }
      }
    }
    local_8 = local_8 + 1;
    puVar4 = puVar4 + 10;
    if (1 < local_8) {
      return 0;
    }
  } while( true );
}

