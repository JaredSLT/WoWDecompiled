
void __thiscall
CGxDeviceOpenGl_TexImageOrSubImageLevel(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,uint param_7,
            int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  
  iVar10 = param_2;
  bVar12 = (byte)param_5;
  iVar14 = *(int *)(param_2 + 8) >> (bVar12 & 0x1f);
  iVar13 = *(int *)(param_2 + 4) >> (bVar12 & 0x1f);
  iVar4 = (*(int *)(param_2 + 0xc) >> (bVar12 & 0x1f)) + 1;
  if (param_4 <= iVar4) {
    iVar4 = param_4;
  }
  iVar1 = (*(int *)(param_2 + 0x10) >> (bVar12 & 0x1f)) + 1;
  if (iVar1 < param_3) {
    param_3 = iVar1;
  }
  uVar5 = iVar4 - iVar13;
  uVar15 = param_3 - iVar14;
  iVar4 = *(int *)(param_2 + 0x34);
  uVar2 = *(undefined4 *)(&DAT_0080a034 + iVar4 * 4);
  uVar3 = *(undefined4 *)(&DAT_00809ab8 + *(int *)(param_2 + 0x30) * 4);
  switch(iVar4) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 8:
    break;
  case 5:
  case 6:
  case 7:
    param_2 = uVar15;
    if (uVar15 < 5) {
      param_2 = 4;
    }
    uVar16 = uVar5;
    if (uVar5 < 5) {
      uVar16 = 4;
    }
    uVar11 = *(int *)(&DAT_00809cd0 + iVar4 * 4) * uVar16 * param_2 >> 3;
    if (*(char *)(iVar10 + 1) == '\0') {
      (*DAT_00c0f3c8)(uVar3,param_5 - param_6,iVar14,iVar13,param_2,uVar16,uVar2,uVar11,param_8);
      return;
    }
    (*DAT_00c0f3cc)(uVar3,param_5 - param_6,uVar2,uVar15,uVar5,0,uVar11,param_8);
  default:
    return;
  }
  if ((DAT_00c0f460 & 1) == 0) {
    DAT_00c0f460 = DAT_00c0f460 | 1;
    DAT_00c0f450 = 0;
    DAT_00c0f454 = 0;
    DAT_00c0f458 = 0;
    DAT_00c0f45c = 0;
    Crt_AtexitMapOnexitResult(GxBlit_AtexitFreeScratch);
  }
  iVar10 = *(int *)(param_2 + 0x38);
  if (((iVar10 == 5) || (iVar10 == 6)) || (iVar10 == 7)) {
    uVar16 = DAT_00809ce0 * uVar5 * uVar15 >> 3;
    uVar11 = DAT_00c0f454;
    if ((DAT_00c0f454 < uVar16) && (uVar11 = uVar16, DAT_00c0f450 < uVar16)) {
      uVar6 = DAT_00c0f45c;
      if (DAT_00c0f45c == 0) {
        uVar6 = GfxTex_Pow2ClampOrStore256(uVar16);
      }
      if (uVar16 % uVar6 != 0) {
        uVar16 = (uVar6 - uVar16 % uVar6) + uVar16;
      }
      ByteBuf_ReallocTagE(uVar16);
    }
    DAT_00c0f454 = uVar11;
    iVar10 = *(int *)(&DAT_00809cd0 + *(int *)(param_2 + 0x38) * 4);
    uVar7 = GxGlUploadTable_ReturnDword();
    iVar4 = DAT_00c0f458;
    uVar8 = Blp_DecodeMip_ScaledSize(uVar7);
    uVar9 = GxGlUploadTable_ReturnDword(iVar4,uVar8);
    Blp_CallConvertSlot(iVar13 * param_7 + param_8 + ((uint)(iVar10 * iVar14) >> 3),param_7,uVar9,iVar4,
                 uVar8,uVar7);
    iVar10 = 4;
    param_8 = DAT_00c0f458;
  }
  uVar7 = *(undefined4 *)(&DAT_0080a07c + iVar10 * 4);
  uVar8 = *(undefined4 *)(&DAT_0080a0a0 + iVar10 * 4);
  glPixelStorei(0xcf2,param_7 / *(uint *)(&DAT_0080a058 + iVar10 * 4));
  if (*(char *)(param_2 + 1) == '\0') {
    glTexSubImage2D(uVar3,param_5 - param_6,iVar14,iVar13,uVar15,uVar5,uVar7,uVar8,
                    iVar13 * param_7 + param_8 + *(uint *)(&DAT_0080a058 + iVar10 * 4) * iVar14);
    return;
  }
  uVar9 = 0x8058;
  if (*(int *)(param_1 + 800) == 0) {
    uVar9 = uVar2;
  }
  glTexImage2D(uVar3,param_5 - param_6,uVar9,uVar15,uVar5,0,uVar7,uVar8,param_8);
  return;
}

