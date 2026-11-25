
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall Unit_C_BuildMoveMask(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0x100111;
  cVar1 = Unit_C_AllowsWidePitch();
  if (cVar1 == '\0') {
    uVar2 = 0x102111;
  }
  if ((((*(uint *)(param_1 + 0x40) & 0x10000000) != 0) &&
      ((*(uint *)(param_1 + 0x40) & 0x200000) == 0)) && (_DAT_0080dfe8 < *(float *)(param_1 + 0x20))
     ) {
    uVar2 = uVar2 | 0x30000;
  }
  if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x15c) + 8) + 8) >> 4 & 1) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(param_1 + 0x15c) + 0xe68) + 8) >> 4 & 1) != 0)) {
    uVar2 = uVar2 | 0x8000;
  }
  return uVar2;
}

