
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall BindStreams_glVertexPointer_Clear27dc(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte bVar8;
  char cVar12;
  char *in_EAX;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint unaff_EBX;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  undefined1 *puVar28;
  undefined4 *puVar29;
  undefined1 *puVar30;
  undefined4 *puVar31;
  undefined1 *puVar32;
  int unaff_EBP;
  uint unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_ES;
  bool bVar33;
  char in_ZF;
  undefined4 *puVar19;
  
  uVar13 = param_1 - 1;
  if (uVar13 != 0 && in_ZF == '\0') {
    while( true ) {
      uVar13 = (int)in_EAX << ((byte)uVar13 & 0x1f);
      if ((uVar13 & (uint)unaff_EDI) != 0) {
        if ((unaff_EBX & uVar13) == 0) {
          glDisable(unaff_ESI + 0x3000);
        }
        else {
          glEnable(unaff_ESI + 0x3000);
        }
      }
      uVar13 = unaff_ESI + 1;
      if (5 < uVar13) break;
      in_EAX = (char *)0x1;
      unaff_ESI = uVar13;
    }
    *(uint *)(*(int *)(unaff_EBP + -4) + 0x3894 + *(int *)(unaff_EBP + 8) * 4) = unaff_EBX;
    return;
  }
  unaff_EDI[-0x45] = unaff_EDI[-0x45] + (char)unaff_EBX;
  *(char *)(param_3 + -0x34ffa645) = *(char *)(param_3 + -0x34ffa645) + 'Y';
  *unaff_EDI = *unaff_EDI;
  cVar12 = (char)((uint)in_EAX >> 8);
  *(char *)(iRambc790059 + -0x15ffa643) = *(char *)(iRambc790059 + -0x15ffa643) + cVar12;
  cRambc050017 = cRambc050017 + 'Y';
  cRam94055a17 = cRam94055a17 + (char)uRambc790061;
  pcRambb360059 = (char *)CONCAT31(pcRambb360059._1_3_,(char)pcRambb360059 + 'Y');
  *in_EAX = *in_EAX + (char)((uint)fRambc790069 >> 8);
  in_EAX[-0x41] = in_EAX[-0x41] + 'Y';
  puVar7 = puRambc790085;
  cRambf3c0018 = cRambf3c0018 + cVar12;
  cRam5a1b5a18 = cRam5a1b5a18 + (char)in_EAX;
  pcVar9 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'Y');
  *pcVar9 = *pcVar9 + 'Y';
  *puVar7 = *puVar7;
  pcRambb360059 = pcVar9 + (int)pcRambb360059;
  pbVar10 = (byte *)(CONCAT31((int3)((uint)(pcVar9 + iRambc050059 * 4) >> 8),
                              (char)(pcVar9 + iRambc050059 * 4) + '\x10') + 0xb0b0a0a);
  puRambc790085 = (undefined1 *)CONCAT22(puRambc790085._2_2_,in_ES);
  uRambc790081 = CONCAT22(uRambc790081._2_2_,in_ES);
  uRambc79007d = CONCAT22(uRambc79007d._2_2_,in_ES);
  fRambc790075 = (float)CONCAT22(fRambc790075._2_2_,in_ES);
  fRambc790071 = (float)CONCAT22(fRambc790071._2_2_,in_ES);
  bVar8 = (byte)puVar7;
  uRambc790079 = in_ES;
  *pbVar10 = *pbVar10 | bVar8;
  *pbVar10 = *pbVar10 | bVar8;
  *pbVar10 = *pbVar10 | bVar8;
  *pbVar10 = *pbVar10 | bVar8;
  pcRambb360059 = (char *)((uint)pcRambb360059 | (uint)puVar7);
  pbVar14 = (byte *)((uint)puVar7 | *(uint *)(puVar7 + 0xd0d0d0d));
  bVar8 = (byte)pbVar10 | 0xd;
  bVar33 = 0xea < bVar8 || CARRY1(bVar8 + 0x15,0xa6 < (byte)iRambc050059);
  bVar8 = *pbVar14;
  bVar2 = *pbVar14;
  *pbVar14 = (bVar2 + 0xa7) - bVar33;
  cVar12 = 'Y' - (byte)iRambc050059;
  uRambc79008d = 0xbe1b0059;
  puVar17 = (undefined1 *)0xbc790065;
  uRambc790065 = 0xbfe10059;
  if ((pbVar14[0x27dc] & 0x10) == 0) {
    if (((pbVar14[0x27d8] & 0x10) != 0) || (pbVar14[0x39d8] == 0)) goto LAB_0059c1ef;
    pbVar14[0x39d8] = 0;
    uRambc790081 = *(uint *)(*(int *)(pbVar14 + 0x2824) + 0x18);
    fRambc790069 = (float)(uRambc790081 >> 0x10 & 0xff) * _DAT_00809ffc;
    fRambc79006d = (float)(uRambc790081 >> 8 & 0xff) * _DAT_00809ffc;
    fRambc790071 = (float)(uRambc790081 & 0xff) * _DAT_00809ffc;
  }
  else {
    if ((pbVar14[0x27d8] & 0x10) != 0) goto LAB_0059c1ef;
    uRambc790081 = *(uint *)(*(int *)(pbVar14 + 0x2824) + 0x18);
    fRambc790069 = (float)(uRambc790081 >> 0x10 & 0xff) * _DAT_00809ffc;
    fRambc79006d = (float)(uRambc790081 >> 8 & 0xff) * _DAT_00809ffc;
    fRambc790071 = (float)(uRambc790081 & 0xff) * _DAT_00809ffc;
  }
  uRambc790081 = uRambc790081 >> 0x18;
  fRambc790075 = (float)uRambc790081 * _DAT_00809ffc;
  uRambc790061 = 0xbc790069;
  puVar17 = (undefined1 *)0xbc79005d;
  uRambc79005d = 0x59c1ef;
  glColor4fv();
LAB_0059c1ef:
  if (*(int *)(pbVar14 + 0x27dc) != 0) {
    *(uint *)(puVar17 + -4) =
         CONCAT31(0xbc0500,cVar12 - (bVar8 < 0x59 || (byte)(bVar2 + 0xa7) < bVar33));
    puVar18 = puVar17 + -8;
    *(undefined4 *)(puVar17 + -8) = 0xbef70059;
    uRambc790081 = 1;
    uRambc790089 = 0;
    do {
      uVar13 = uRambc790089;
      if ((*(uint *)(pbVar14 + 0x27dc) & uRambc790081) == 0) goto switchD_0059c2c5_default;
      if ((*(uint *)(pbVar14 + 0x27d8) & uRambc790081) == 0) {
        switch(uRambc790089) {
        case 1:
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = 0;
          puVar32 = puVar18 + -0xc;
          *(undefined4 *)(puVar18 + -0xc) = 0x33;
          break;
        case 2:
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = 0;
          puVar32 = puVar18 + -0xc;
          *(undefined4 *)(puVar18 + -0xc) = 0x34;
          break;
        case 3:
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = 0;
          puVar32 = puVar18 + -0xc;
          *(undefined4 *)(puVar18 + -0xc) = 0x35;
          break;
        case 4:
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = 0;
          puVar32 = puVar18 + -0xc;
          *(undefined4 *)(puVar18 + -0xc) = 0x36;
          break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          uVar1 = uRambc790089 - 5;
          if (uVar1 < *(uint *)(pbVar14 + 0x23c)) {
            *(undefined4 *)(puVar18 + -4) = 0;
            *(uint *)(puVar18 + -8) = uVar1;
            *(undefined4 *)(puVar18 + -0xc) = 2;
            *(undefined4 *)(puVar18 + -0x10) = 0x59c585;
            CGxDeviceOpenGl_ApplyCachedState();
            *(undefined4 *)(puVar18 + -4) = 0;
            *(undefined4 *)(puVar18 + -8) = 0;
            puVar32 = puVar18 + -0xc;
            *(uint *)(puVar18 + -0xc) = uVar13 + 0x32;
            break;
          }
        default:
          goto switchD_0059c2c5_default;
        }
        goto LAB_0059c58d;
      }
      puRambc790085 = *(undefined1 **)(pbVar14 + uRambc790089 * 4 + 0x27a4);
      iVar11 = uRambc790089 * 0x10;
      iVar16 = *(int *)((int)puRambc790085 + 8);
      if (DAT_00c0f2bc == 0) {
LAB_0059c2ac:
        iVar16 = *(int *)(iVar16 + 0x14) + *(int *)((int)puRambc790085 + 0x18);
      }
      else {
        iVar15 = *(int *)(iVar16 + 8) * 3 + *(int *)(iVar16 + 0xc);
        if (*(int *)(pbVar14 + iVar15 * 4 + 0x3a58) == 0) {
          if (*(int *)(pbVar14 + iVar15 * 4 + 0x3a70) == 0) goto LAB_0059c2ac;
          uVar4 = *(undefined4 *)(iVar16 + 0x14);
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = uVar4;
          *(undefined4 *)(puVar18 + -0xc) = 0x4c;
          *(undefined4 *)(puVar18 + -0x10) = 0x59c2a4;
          CGxDeviceOpenGl_ApplyCachedState();
          iVar16 = *(int *)((int)puRambc790085 + 0x18);
        }
        else {
          iVar16 = **(int **)(iVar16 + 0x14);
          *(undefined4 *)(puVar18 + -4) = 0xbc790079;
          *(undefined4 *)(puVar18 + -8) = 0xbc79007d;
          pcVar3 = *(code **)(iVar16 + 8);
          puVar19 = (undefined4 *)(puVar18 + -0xc);
          puVar18 = puVar18 + -0xc;
          *puVar19 = 0x59c273;
          (*pcVar3)();
          uVar4 = uRambc79007d;
          *(undefined4 *)(puVar18 + -4) = 0;
          *(undefined4 *)(puVar18 + -8) = uVar4;
          *(undefined4 *)(puVar18 + -0xc) = 0x4c;
          *(undefined4 *)(puVar18 + -0x10) = 0x59c282;
          CGxDeviceOpenGl_ApplyCachedState();
          iVar16 = *(int *)((int)puRambc790085 + 0x18);
        }
      }
      switch(uRambc790089) {
      case 0:
        iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
        uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
        *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
        uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
        uVar5 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
        *(undefined4 *)(puVar18 + -8) = uVar4;
        *(undefined4 *)(puVar18 + -0xc) = uVar6;
        *(undefined4 *)(puVar18 + -0x10) = uVar5;
        puVar20 = (undefined4 *)(puVar18 + -0x14);
        puVar18 = puVar18 + -0x14;
        *puVar20 = 0x59c2f0;
        glVertexPointer();
        if (DAT_00c0f254 != 0) {
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = uVar6;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          *(undefined4 *)(puVar18 + -0x14) = 0;
          pcVar3 = DAT_00c0f360;
          puVar21 = (undefined4 *)(puVar18 + -0x18);
          puVar18 = puVar18 + -0x18;
          *puVar21 = 0x59c323;
          (*pcVar3)();
        }
        goto switchD_0059c2c5_default;
      case 1:
        if (DAT_00c0f2c4 != 0) {
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          uVar6 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = 1;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          *(undefined4 *)(puVar18 + -0x14) = uVar6;
          *(undefined4 *)(puVar18 + -0x18) = 1;
          pcVar3 = DAT_00c0f388;
          puVar22 = (undefined4 *)(puVar18 + -0x1c);
          puVar18 = puVar18 + -0x1c;
          *puVar22 = 0x59c359;
          (*pcVar3)();
        }
        if (DAT_00c0f254 != 0) {
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = uVar6;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          *(undefined4 *)(puVar18 + -0x14) = 1;
          pcVar3 = DAT_00c0f360;
          puVar23 = (undefined4 *)(puVar18 + -0x18);
          puVar18 = puVar18 + -0x18;
          *puVar23 = 0x59c388;
          (*pcVar3)();
        }
        *(undefined4 *)(puVar18 + -4) = 0;
        *(undefined4 *)(puVar18 + -8) = 1;
        puVar32 = puVar18 + -0xc;
        *(undefined4 *)(puVar18 + -0xc) = 0x33;
        break;
      case 2:
        if (DAT_00c0f2c4 != 0) {
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          uVar6 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = 1;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          *(undefined4 *)(puVar18 + -0x14) = uVar6;
          *(undefined4 *)(puVar18 + -0x18) = 7;
          pcVar3 = DAT_00c0f388;
          puVar24 = (undefined4 *)(puVar18 + -0x1c);
          puVar18 = puVar18 + -0x1c;
          *puVar24 = 0x59c3c4;
          (*pcVar3)();
        }
        if (DAT_00c0f254 != 0) {
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = uVar6;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          *(undefined4 *)(puVar18 + -0x14) = 7;
          pcVar3 = DAT_00c0f360;
          puVar25 = (undefined4 *)(puVar18 + -0x18);
          puVar18 = puVar18 + -0x18;
          *puVar25 = 0x59c3f3;
          (*pcVar3)();
        }
        *(undefined4 *)(puVar18 + -4) = 0;
        *(undefined4 *)(puVar18 + -8) = 1;
        puVar32 = puVar18 + -0xc;
        *(undefined4 *)(puVar18 + -0xc) = 0x34;
        break;
      case 3:
        uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
        iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
        *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
        uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
        *(undefined4 *)(puVar18 + -8) = uVar4;
        *(undefined4 *)(puVar18 + -0xc) = uVar6;
        puVar26 = puVar18 + -0x10;
        *(undefined4 *)(puVar18 + -0x10) = 0x59c419;
        glNormalPointer();
        if (DAT_00c0f254 != 0) {
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar26 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar26 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar26 + -0xc) = uVar6;
          *(undefined4 *)(puVar26 + -0x10) = uVar4;
          *(undefined4 *)(puVar26 + -0x14) = 2;
          pcVar3 = DAT_00c0f360;
          puVar27 = (undefined4 *)(puVar26 + -0x18);
          puVar26 = puVar26 + -0x18;
          *puVar27 = 0x59c448;
          (*pcVar3)();
        }
        *(undefined4 *)(puVar26 + -4) = 0;
        *(undefined4 *)(puVar26 + -8) = 1;
        puVar32 = puVar26 + -0xc;
        *(undefined4 *)(puVar26 + -0xc) = 0x35;
        break;
      case 4:
        iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
        uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
        *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
        uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
        *(undefined4 *)(puVar18 + -8) = uVar4;
        uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
        *(undefined4 *)(puVar18 + -0xc) = uVar6;
        *(undefined4 *)(puVar18 + -0x10) = uVar4;
        puVar28 = puVar18 + -0x14;
        *(undefined4 *)(puVar18 + -0x14) = 0x59c477;
        glColorPointer();
        if (DAT_00c0f254 != 0) {
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar28 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar28 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar28 + -0xc) = uVar6;
          *(undefined4 *)(puVar28 + -0x10) = uVar4;
          *(undefined4 *)(puVar28 + -0x14) = 3;
          pcVar3 = DAT_00c0f360;
          puVar29 = (undefined4 *)(puVar28 + -0x18);
          puVar28 = puVar28 + -0x18;
          *puVar29 = 0x59c4a6;
          (*pcVar3)();
        }
        *(undefined4 *)(puVar28 + -4) = 0;
        *(undefined4 *)(puVar28 + -8) = 1;
        puVar32 = puVar28 + -0xc;
        *(undefined4 *)(puVar28 + -0xc) = 0x36;
        break;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        uVar13 = uRambc790089 - 5;
        if (uVar13 < *(uint *)(pbVar14 + 0x23c)) {
          *(undefined4 *)(puVar18 + -4) = 0;
          *(uint *)(puVar18 + -8) = uVar13;
          *(undefined4 *)(puVar18 + -0xc) = 2;
          *(undefined4 *)(puVar18 + -0x10) = 0x59c4ce;
          CGxDeviceOpenGl_ApplyCachedState();
          iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
          uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
          *(int *)(puVar18 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
          uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
          *(undefined4 *)(puVar18 + -8) = uVar4;
          uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
          *(undefined4 *)(puVar18 + -0xc) = uVar6;
          *(undefined4 *)(puVar18 + -0x10) = uVar4;
          puVar30 = puVar18 + -0x14;
          *(undefined4 *)(puVar18 + -0x14) = 0x59c4f2;
          glTexCoordPointer();
          if (DAT_00c0f254 != 0) {
            iVar15 = *(int *)(pbVar14 + iVar11 + 0x26d8);
            uVar4 = *(undefined4 *)(pbVar14 + iVar11 + 0x26e0);
            *(int *)(puVar30 + -4) = *(int *)(pbVar14 + iVar11 + 0x26dc) + iVar16;
            uVar6 = *(undefined4 *)(&DAT_00809a9c + iVar15 * 4);
            *(undefined4 *)(puVar30 + -8) = uVar4;
            uVar13 = uRambc790089;
            uVar4 = *(undefined4 *)(&DAT_00809a88 + iVar15 * 4);
            *(undefined4 *)(puVar30 + -0xc) = uVar6;
            *(undefined4 *)(puVar30 + -0x10) = uVar4;
            *(uint *)(puVar30 + -0x14) = uVar13 + 3;
            pcVar3 = DAT_00c0f360;
            puVar31 = (undefined4 *)(puVar30 + -0x18);
            puVar30 = puVar30 + -0x18;
            *puVar31 = 0x59c526;
            (*pcVar3)();
          }
          uVar13 = uRambc790089;
          *(undefined4 *)(puVar30 + -4) = 0;
          *(undefined4 *)(puVar30 + -8) = 1;
          puVar32 = puVar30 + -0xc;
          *(uint *)(puVar30 + -0xc) = uVar13 + 0x32;
          break;
        }
      default:
        goto switchD_0059c2c5_default;
      }
LAB_0059c58d:
      *(undefined4 *)(puVar32 + -4) = 0x59c594;
      CGxDeviceOpenGl_ApplyCachedState();
      puVar18 = puVar32 + 0xc;
switchD_0059c2c5_default:
      uRambc790089 = uRambc790089 + 1;
      uRambc790081 = uRambc790081 << 1;
    } while (uRambc790089 < 0xd);
    pbVar14[0x27dc] = 0;
    pbVar14[0x27dd] = 0;
    pbVar14[0x27de] = 0;
    pbVar14[0x27df] = 0;
  }
  return;
}

