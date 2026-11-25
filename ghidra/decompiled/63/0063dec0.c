
/* re-data.md: introduced as the function */

uint * __fastcall ConsoleVar_FindRecordIfFlag31(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00c4edb8 == 0xffffffff) {
    return (uint *)0x0;
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  puVar3 = *(uint **)(DAT_00c4edb0 + 8 + (DAT_00c4edb8 & uVar1) * 0xc);
  if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)0x0;
  }
  while( true ) {
    if (((uint)puVar3 & 1) != 0) {
      return (uint *)0x0;
    }
    if (puVar3 == (uint *)0x0) break;
    if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0)) {
      if (-1 < (int)puVar3[7]) {
        return (uint *)0x0;
      }
      return puVar3;
    }
    puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00c4edb0 + (DAT_00c4edb8 & uVar1) * 0xc) + 4);
  }
  return (uint *)0x0;
}

