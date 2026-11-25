
/* WARNING: Removing unreachable block (ram,0x005c6bdc) */

float10 __fastcall CGxFont_GlyphKernOrField50Advance(undefined4 param_1,char param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  float fStack_1c;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  *(char *)(in_EAX + 0x38005c6a) = *(char *)(in_EAX + 0x38005c6a) + (char)((uint)in_EAX >> 8);
  iVar2 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + (char)in_EAX * '\x03',(char)param_1));
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  if (iVar2 == 0) {
    return (float10)DAT_007ffd74;
  }
  pcVar3 = (char *)0x5c;
  fStack_1c = 0.0;
  if (cRam0000005c != '\0') {
    while( true ) {
      iVar1 = CGxFont_ClassifyPipeOrNewline(0,0x5c,&uStack_4);
      pcVar3 = pcVar3 + 0x5c;
      if (iVar1 == 6) break;
      if ((iVar1 == 2) || (*pcVar3 == '\0')) goto LAB_005c6bfd;
    }
    fVar4 = (float10)CGxFont_CachedKernOrCenteredAdvance(iVar2,uStack_4);
    fStack_1c = (float)fVar4;
    if (fVar4 != (float10)DAT_007ffd74) {
      return fVar4;
    }
  }
LAB_005c6bfd:
  iVar2 = CGxFont_FindOrRasterizeCharDesc(iVar2);
  if (iVar2 == 0) {
    return (float10)fStack_1c;
  }
  fVar4 = (float10)CGxFont_ScaledField50OrFloor(iVar2,0,0x5c);
  return fVar4 + (float10)*(int *)(iVar2 + 0x48);
}

