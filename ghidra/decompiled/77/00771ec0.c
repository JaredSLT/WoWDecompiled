
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __thiscall CSimpleFontString_EllipsizeIntoCf0cc0(int param_1,float param_2,float param_3)

{
  byte *pbVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  float10 fVar6;
  
  pcVar5 = *(char **)(param_1 + 0xf0);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    pcVar5 = (char *)0x0;
  }
  if (((((*(int *)(param_1 + 0xe0) != 0) && (pcVar5 != (char *)0x0)) && (*pcVar5 != '\0')) &&
      (DAT_007ffd74 < param_2)) && ((*(int *)(param_1 + 0x128) != 0 || (DAT_007ffd74 < param_3)))) {
    fVar6 = (float10)FontString_ReturnE4OrStoreLineH(1);
    fVar2 = (float)fVar6;
    fVar6 = (float10)HTEXTFONT_QuantizeByDeviceSpan(*(undefined4 *)(param_1 + 0xf4));
    fVar6 = fVar6 + (float10)fVar2;
    if (*(uint *)(param_1 + 0x128) == 0) {
      if ((float10)param_3 <= fVar6) {
        param_3 = (float)fVar6;
      }
    }
    else {
      param_3 = (float)((float10)*(uint *)(param_1 + 0x128) * fVar6);
    }
    fVar6 = (float10)CLayoutFrame_GetWidth();
    if (fVar6 == (float10)DAT_007ffd74) {
      fVar6 = (float10)*(float *)(param_1 + 0xfc);
    }
    if (ABS((float10)param_2 - fVar6) < (float10)_DAT_0080c5c8) {
      param_2 = (float)fVar6;
    }
    fVar6 = (float10)CLayoutFrame_GetHeight();
    if (fVar6 == (float10)DAT_007ffd74) {
      fVar6 = (float10)*(float *)(param_1 + 0x100);
    }
    if (ABS((float10)param_3 - fVar6) < (float10)_DAT_0080c5c8) {
      param_3 = (float)fVar6;
    }
    uVar3 = SStr_Len(pcVar5);
    uVar4 = HText_SpanFlagsReturnCallee(fVar2 * *(float *)(param_1 + 0x7c),param_2 * *(float *)(param_1 + 0x7c),
                         param_3 * *(float *)(param_1 + 0x7c),uVar3,*(undefined4 *)(param_1 + 0x108)
                         ,*(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0x7c),
                         *(undefined4 *)(param_1 + 0x120));
    if (uVar4 < uVar3) {
      if (0xffb < uVar3) {
        uVar3 = 0xffc;
      }
      SStr_CopyCapped(&DAT_00cf0cc0,pcVar5,0x1000);
joined_r0x00772062:
      do {
        if (uVar3 != 0) {
          pbVar1 = (byte *)(uVar3 + 0xcf0cbf);
          uVar3 = uVar3 - 1;
          if ((*pbVar1 & 0xc0) == 0x80) goto joined_r0x00772062;
        }
        SStr_CopyCapped(&DAT_00cf0cc0 + uVar3,&DAT_00800188,0x7fffffff);
        uVar4 = HText_SpanFlagsReturnCallee(fVar2 * *(float *)(param_1 + 0x7c),param_2 * *(float *)(param_1 + 0x7c)
                             ,param_3 * *(float *)(param_1 + 0x7c),uVar3 + 3,
                             *(undefined4 *)(param_1 + 0x108),
                             *(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0x7c),
                             *(undefined4 *)(param_1 + 0x120));
        if ((uVar3 == 0) || (uVar3 + 3 <= uVar4)) {
          return &DAT_00cf0cc0;
        }
      } while( true );
    }
  }
  return pcVar5;
}

