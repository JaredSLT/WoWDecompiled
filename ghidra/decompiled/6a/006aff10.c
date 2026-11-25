
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapChunk_ScaleVertexRgb(int param_1)

{
  char *pcVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0x91;
  pcVar1 = *(char **)(param_1 + 0xf18);
  pfVar2 = (float *)(param_1 + 0x170);
  do {
    iVar3 = iVar3 + -1;
    *pfVar2 = (float)(int)*pcVar1 * _DAT_00810c08;
    pfVar2[1] = (float)(int)pcVar1[1] * _DAT_00810c08;
    pfVar2[2] = (float)(int)pcVar1[2] * _DAT_00810c08;
    pcVar1 = pcVar1 + 3;
    pfVar2 = pfVar2 + 3;
  } while (iVar3 != 0);
  return;
}

