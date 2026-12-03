
void __fastcall swi_CONCAT22_out(char *param_1,undefined2 param_2)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  char in_AL;
  char *extraout_ECX;
  undefined2 extraout_DX;
  float *unaff_ESI;
  undefined2 in_CS;
  char in_OF;
  float10 in_ST0;
  float10 extraout_ST0;
  byte *unaff_retaddr;
  int iStack_4;
  
  pcVar2 = (code *)swi(4);
  if (in_OF == '\x01') {
    in_AL = (*pcVar2)();
    param_1 = extraout_ECX;
    in_ST0 = extraout_ST0;
    param_2 = extraout_DX;
  }
  iStack_4 = CONCAT22(iStack_4._2_2_,in_CS);
  bVar3 = (byte)param_1 & 0x1f;
  *unaff_ESI = (float)((uint)*unaff_ESI >> bVar3 | (int)*unaff_ESI << 0x20 - bVar3);
  *(longlong *)unaff_ESI = (longlong)(in_ST0 * (float10)*unaff_ESI);
  out(param_2,in_AL);
  *param_1 = *param_1 + in_AL;
  bVar3 = *(byte *)(*unaff_retaddr + 0x4c + iStack_4);
  while ((8 < bVar3 && ((bVar3 < 0xb || (bVar3 == 0x15))))) {
    pbVar1 = unaff_retaddr + 1;
    unaff_retaddr = unaff_retaddr + 1;
    bVar3 = *(byte *)(*pbVar1 + 0x4c + iStack_4);
  }
  return;
}

