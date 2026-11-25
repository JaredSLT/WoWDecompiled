
void __fastcall CMapLight_FreeOverlappingFlag2000(float *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (((DAT_00ca7d70 & 1) != 0) || (uVar2 = DAT_00ca7d70, DAT_00ca7d70 == 0)) {
    uVar2 = 0;
  }
  for (; (((uVar2 & 1) == 0 && (uVar2 != 0)) && ((*(uint *)(uVar2 + 0x90) & 0x2000) != 0));
      uVar2 = *(uint *)(DAT_00ca7d68 + 4 + uVar2)) {
    if ((((*(float *)(uVar2 + 0x44) < param_1[3] != (*(float *)(uVar2 + 0x44) == param_1[3])) &&
         (*(float *)(uVar2 + 0x48) < param_1[4] != (*(float *)(uVar2 + 0x48) == param_1[4]))) &&
        ((*(float *)(uVar2 + 0x4c) < param_1[5] != (*(float *)(uVar2 + 0x4c) == param_1[5]) &&
         ((*param_1 <= *(float *)(uVar2 + 0x50) && (param_1[1] <= *(float *)(uVar2 + 0x54))))))) &&
       (param_1[2] <= *(float *)(uVar2 + 0x58))) {
      uVar1 = *(uint *)(uVar2 + 0x20);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
        uVar1 = *(uint *)(*(int *)(uVar2 + 0x18) + 4 + uVar1);
        CMapLight_UnlinkDecShortAndFree();
      }
    }
  }
  return;
}

