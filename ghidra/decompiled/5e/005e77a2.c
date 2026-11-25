
/* WARNING: Instruction at (ram,0x005e7875) overlaps instruction at (ram,0x005e7872)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005e77ff) */
/* WARNING: Removing unreachable block (ram,0x005e7803) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Format_s_2d_02d_Flag1000_Return1(int param_1,byte *param_2,undefined1 *param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte *in_EAX;
  byte *pbVar9;
  undefined3 uVar11;
  undefined1 *puVar10;
  byte bVar12;
  byte bVar13;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  undefined4 *unaff_ESI;
  char *pcVar14;
  byte *unaff_EDI;
  bool in_CF;
  bool bVar15;
  bool in_ZF;
  bool bVar16;
  char *unaff_retaddr;
  
  pcVar14 = (char *)(unaff_ESI + 1);
  out(*unaff_ESI,(short)param_2);
  bVar12 = (byte)param_2;
  bVar13 = (byte)param_1;
  bVar8 = (byte)in_EAX;
  if (in_ZF) {
    pbVar9 = in_EAX + -0x5effa18b;
    bVar2 = *pbVar9;
    *pbVar9 = *pbVar9 + bVar13;
    if (*pbVar9 == 0) {
      pbVar9 = param_2 + -0x72ffa18b;
      bVar13 = (byte)((uint)unaff_EBX >> 8);
      bVar15 = CARRY1(*pbVar9,bVar13);
      *pbVar9 = *pbVar9 + bVar13;
      bVar16 = *pbVar9 == 0;
      if (!bVar15 && !bVar16) goto LAB_005e7815;
      unaff_EDI[0x5e77] = unaff_EDI[0x5e77] + bVar12;
      _DAT_05050502 = _DAT_05050502 + (int)in_EAX;
      pbVar9 = in_EAX + -0x68f1f3f1;
      bVar8 = (byte)pbVar9;
      cVar6 = (char)((uint)pbVar9 >> 8) * '\x02';
      puVar10 = (undefined1 *)CONCAT22((short)((uint)pbVar9 >> 0x10),CONCAT11(cVar6,bVar8));
      puVar7 = (undefined4 *)unaff_EBP;
      if (cVar6 != '\0') goto code_r0x005e7837;
      uVar11 = (undefined3)((uint)puVar10 >> 8);
      if ((byte)((char)(param_1 + -1) + bVar13) != '\0') {
        puVar10 = (undefined1 *)(CONCAT31(uVar11,bVar8) | 0x8d);
        unaff_EBP = unaff_EBP + 1;
        goto LAB_005e783d;
      }
      *pcVar14 = *pcVar14;
      if (*pcVar14 == '\0') goto LAB_005e783d;
      *unaff_EDI = *unaff_EDI;
      if (*unaff_EDI != 0) {
        *(char *)((int)pcVar14 * 3) = *(char *)((int)pcVar14 * 3) + bVar13;
        unaff_EBP[0x76] = unaff_EBP[0x76] + bVar12;
        param_2[0x76] = param_2[0x76] + (char)((uint)(param_1 + -1) >> 8);
        pbVar9 = (byte *)(unaff_EBX + -0x4cffa18a);
        bVar13 = *pbVar9;
        *pbVar9 = *pbVar9 + bVar8;
        if (CARRY1(bVar13,bVar8) || *pbVar9 == 0) {
          puVar10[0x3e9f788] = 0;
        }
        else {
          puVar10 = (undefined1 *)CONCAT31(uVar11,bVar8);
          if (bVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        in_EAX = puVar10 + -0x173e3d75;
        goto LAB_005e7861;
      }
      piVar1 = (int *)(unaff_EBP + -0x74aef3b3);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      pcVar5 = (code *)swi(4);
      if (SBORROW4(iVar3,1)) {
        (*pcVar5)();
      }
    }
    else {
      if (!CARRY1(bVar2,bVar13)) goto LAB_005e7861;
      pbVar9 = unaff_EDI + 0xf005e77;
      bVar15 = CARRY1(*pbVar9,bVar12);
      *pbVar9 = *pbVar9 + bVar12;
      bVar16 = *pbVar9 == 0;
LAB_005e7815:
      if (!bVar15 && !bVar16) {
        LOCK();
        bVar13 = *in_EAX;
        *in_EAX = bVar8;
        in_EAX = (byte *)(uint)bVar13;
        UNLOCK();
        goto LAB_005e7871;
      }
      unaff_EDI[(int)pcVar14 * 2] = unaff_EDI[(int)pcVar14 * 2] + (char)((uint)in_EAX >> 8);
      *(char *)(unaff_EBX + 0x77) = *(char *)(unaff_EBX + 0x77) + (char)((uint)param_1 >> 8);
      unaff_EDI[-0x6fffa189] = unaff_EDI[-0x6fffa189] + bVar8;
      puVar7 = (undefined4 *)&stack0x00000004;
      param_3 = unaff_EBP;
code_r0x005e7837:
      unaff_EBP = (undefined1 *)puVar7;
      puVar10 = unaff_EBP + -4;
LAB_005e783d:
      CDataStore_ReadU32_ObjectUpdate(puVar10);
    }
    CDataStore_ReadU32();
    in_EAX = (byte *)(*(int *)(unaff_EBP + 0xc) / 0x3c + (*(int *)(unaff_EBP + 0xc) >> 0x1f));
    param_2 = in_EAX;
  }
  else {
    if (in_CF || in_ZF) {
      param_2[0x77] = param_2[0x77] + bVar12;
      pbVar9 = unaff_EDI + -0x68ffa189;
      bVar2 = *pbVar9;
      *pbVar9 = *pbVar9 + bVar12;
      if (!CARRY1(bVar2,bVar12) && *pbVar9 != 0) goto LAB_005e7871;
      bVar15 = CARRY1(*unaff_EDI,bVar13);
      *unaff_EDI = *unaff_EDI + bVar13;
      bVar16 = *unaff_EDI == 0;
      pcVar14 = unaff_retaddr;
      goto LAB_005e7815;
    }
    pbVar9 = (byte *)(unaff_EBX + 0x3cb999c2);
    *pbVar9 = *pbVar9 >> 1 | *pbVar9 << 7;
    *in_EAX = *in_EAX + bVar8;
  }
LAB_005e7861:
  in_EAX = (byte *)(((int)param_2 - ((int)in_EAX >> 0x1f)) / 0x3c);
LAB_005e7871:
  SStr_PrintfVaStack(unaff_EBP + -0x24,0x1e,s__2d__02d_00860504,in_EAX);
  uVar4 = *(uint *)(unaff_EBP + -4);
  if ((uVar4 & 0x1000) != 0) {
    Player_C_FormatIndexedMessage(0x1c0);
    return 1;
  }
  if ((uVar4 & 0x2000) != 0) {
    Player_C_FormatIndexedMessage(0x1c1);
    return 1;
  }
  if ((int)uVar4 < 0) {
    Player_C_FormatIndexedMessage();
  }
  return 1;
}

