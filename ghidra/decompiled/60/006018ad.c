
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ReadFloatsBuildPathThenFd9e0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  float *pfVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  float fVar9;
  int in_EAX;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *unaff_EBX;
  int *unaff_EDI;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  undefined4 unaff_retaddr;
  char cVar23;
  float **ppfVar24;
  undefined4 uVar25;
  float fStack_84;
  float *pfStack_80;
  float *pfStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float fStack_6c;
  float *pfStack_68;
  float *pfStack_64;
  float fStack_60;
  float afStack_5c [3];
  float *pfStack_50;
  float *pfStack_4c;
  float fStack_48;
  float *pfStack_44;
  float *pfStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_14;
  uint uStack_10;
  float *pfStack_c;
  
  *param_2 = *param_2 + in_EAX;
  uVar10 = in_EAX + *(int *)(in_EAX + 0x9080706);
  pbVar17 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | *unaff_EBX);
  piVar11 = (int *)(uVar10 | 0xd);
  pbVar19 = (byte *)*unaff_EDI;
  *unaff_EDI = *unaff_EDI - (int)pbVar17;
  pbVar18 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - (uint)(pbVar19 < pbVar17);
  uVar8 = (uint)(pbVar18 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < (uint)(pbVar19 < pbVar17))
  ;
  puVar3 = (uint *)*piVar11;
  iVar15 = *piVar11;
  *piVar11 = (iVar15 - (int)param_2) - uVar8;
  uVar5 = (uint)(puVar3 < param_2 || (uint)(iVar15 - (int)param_2) < uVar8);
  uVar4 = *param_2;
  uVar8 = *param_2;
  *param_2 = uVar8 + (int)param_2 + uVar5;
  uVar8 = (uint)(CARRY4(uVar4,(uint)param_2) || CARRY4(uVar8 + (int)param_2,uVar5));
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  bVar20 = *(uint **)unaff_EBX < param_2 || (uint)(*(int *)unaff_EBX - (int)param_2) < uVar8;
  *(uint *)unaff_EBX = (*(int *)unaff_EBX - (int)param_2) - uVar8;
  bVar6 = (byte)piVar11 + 0x15;
  piVar12 = (int *)CONCAT31((int3)(uVar10 >> 8),bVar6 + bVar20);
  uVar8 = (uint)(0xea < (byte)piVar11 || CARRY1(bVar6,bVar20));
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  pbVar19 = *(byte **)pbVar17;
  iVar15 = *(int *)pbVar17;
  *(uint *)pbVar17 = (iVar15 - (int)unaff_EBX) - uVar8;
  uVar8 = (uint)(pbVar19 < unaff_EBX || (uint)(iVar15 - (int)unaff_EBX) < uVar8);
  bVar20 = *(byte **)pbVar17 < unaff_EBX || (uint)(*(int *)pbVar17 - (int)unaff_EBX) < uVar8;
  *(uint *)pbVar17 = (*(int *)pbVar17 - (int)unaff_EBX) - uVar8;
  bVar6 = *pbVar17;
  bVar7 = *pbVar17 + (byte)unaff_EBX;
  *pbVar17 = bVar7 + bVar20;
  *piVar12 = (*piVar12 - (int)unaff_EBX) -
             (uint)(CARRY1(bVar6,(byte)unaff_EBX) || CARRY1(bVar7,bVar20));
  fStack_48 = 0.0;
  pfStack_44 = (float *)0x0;
  pfStack_40 = (float *)0x0;
  pbStack_20 = pbVar17;
  TheFloatReader(&fStack_48);
  TheFloatReader(&pfStack_44);
  TheFloatReader(&pfStack_40);
  CDataStore_ReadU32_ObjectUpdate(&uStack_1c);
  TheByteReader(&stack0x00000003);
  cVar23 = (char)((uint)unaff_retaddr >> 0x18);
  fStack_6c = 0.0;
  pfStack_68 = (float *)0x0;
  pfStack_64 = (float *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  pfStack_18 = (float *)0x0;
  switch(cVar23) {
  case '\x01':
    iVar15 = *(int *)(pbVar17 + 0x118);
    fStack_78 = *(float *)(iVar15 + 0x10);
    pfStack_74 = *(float **)(iVar15 + 0x14);
    pfStack_70 = *(float **)(iVar15 + 0x18);
    if (((float)pfStack_44 - (float)pfStack_74) * ((float)pfStack_44 - (float)pfStack_74) +
        ((float)pfStack_40 - (float)pfStack_70) * ((float)pfStack_40 - (float)pfStack_70) +
        (fStack_48 - fStack_78) * (fStack_48 - fStack_78) < _DAT_0080c5bc) {
      Movement_C_FinishNearSpline(uStack_1c,&fStack_48);
      goto LAB_006020fb;
    }
    break;
  case '\x02':
    TheFloatReader(&fStack_6c);
    TheFloatReader(&pfStack_68);
    ppfVar24 = &pfStack_64;
    goto LAB_00601a16;
  case '\x03':
    TheEightByteReader(&uStack_3c);
    break;
  case '\x04':
    ppfVar24 = &pfStack_18;
LAB_00601a16:
    TheFloatReader(ppfVar24);
  }
  pfVar13 = (float *)&stack0xffffff70;
  if (cVar23 == '\x01') {
    uStack_10 = 0x100;
    pfStack_14 = (float *)0x0;
    pfStack_c = (float *)0x1;
  }
  else {
    CDataStore_ReadU32_ObjectUpdate(&uStack_10);
    CDataStore_ReadU32_ObjectUpdate(&pfStack_14);
    CDataStore_ReadU32_ObjectUpdate(&pfStack_c);
  }
  Crt_chkstk_Probe();
  fStack_60 = 0.0;
  afStack_5c[0] = 0.0;
  afStack_5c[1] = 0.0;
  afStack_5c[2] = 0.0;
  pfStack_50 = (float *)0x0;
  pfStack_4c = (float *)0x0;
  pfStack_2c = *(float **)(*(int *)(pbVar17 + 0x118) + 0x1c);
  pfStack_24 = &fStack_60;
  pfStack_28 = afStack_5c;
  fVar22 = (float10)fcos((float10)(float)pfStack_2c);
  fVar21 = (float10)fsin((float10)(float)pfStack_2c);
  fStack_60 = (float)fVar22;
  afStack_5c[0] = (float)fVar21;
  if (cVar23 == '\x01') {
    iVar15 = *(int *)(pbVar17 + 0x118);
    fStack_34 = *(float *)(iVar15 + 0x10) - fStack_60;
    pfStack_30 = (float *)((float)*(float **)(iVar15 + 0x14) - afStack_5c[0]);
    pfStack_2c = (float *)((float)*(float **)(iVar15 + 0x18) - 0.0);
    fStack_84 = *(float *)(iVar15 + 0x10);
    pfStack_80 = *(float **)(iVar15 + 0x14);
    pfStack_7c = *(float **)(iVar15 + 0x18);
    fStack_78 = fStack_48;
    pfStack_74 = pfStack_44;
    pfStack_70 = pfStack_40;
    fStack_6c = fStack_48;
    pfStack_68 = pfStack_44;
    pfStack_64 = pfStack_40;
    afStack_5c[2] = fStack_48;
    pfStack_50 = pfStack_44;
    pfStack_4c = pfStack_40;
    pbVar19 = (byte *)0x4;
    pfVar13 = (float *)&stack0xffffff70;
LAB_00601eda:
    if (pbVar19 + -2 < (byte *)0x2) goto LAB_0060205e;
    pbVar18 = pbVar19 + -3;
    pfVar14 = pfVar13 + (int)(pbVar19 + -2) * 3 + -1;
    fVar9 = DAT_007ffd74;
    do {
      pbVar18 = pbVar18 + -1;
      fVar9 = SQRT((pfVar14[2] - pfVar14[-1]) * (pfVar14[2] - pfVar14[-1]) +
                   (pfVar14[3] - *pfVar14) * (pfVar14[3] - *pfVar14) +
                   (pfVar14[1] - pfVar14[-2]) * (pfVar14[1] - pfVar14[-2])) + fVar9;
      pfVar14 = pfVar14 + -3;
    } while (pbVar18 != (byte *)0x0);
    if (fVar9 <= _DAT_00803568) goto LAB_0060205e;
    pfVar14 = (float *)(*(float *)(*(int *)(pbVar17 + 0x118) + 0x8c) * _DAT_0080306c);
    if ((uStack_10 & 0x200) != 0) {
      pfVar14 = (float *)(*(float *)(*(int *)(pbVar17 + 0x118) + 0x8c) * _DAT_00801624);
    }
    if (pfStack_14 != (float *)0x0) {
      pfStack_30 = pfStack_14;
      pfStack_2c = (float *)(fVar9 / ((float)pfStack_14 * _DAT_00801360));
      if ((float)pfStack_2c < (float)pfVar14) {
        pfVar14 = pfStack_2c;
      }
    }
    if ((float)pfVar14 <= _DAT_008026bc) goto LAB_0060205e;
    pfStack_2c = (float *)((fVar9 / (float)pfVar14) * _DAT_008022cc);
    pfStack_28 = (float *)(int)ROUND((float)pfStack_2c);
    if ((int)pfStack_28 < 2) {
      pfStack_14 = (float *)0x1;
    }
    else {
      pfStack_14 = (float *)(int)ROUND((float)pfStack_2c);
      pfStack_28 = pfStack_14;
    }
    pfStack_24 = pfStack_2c;
    iVar15 = MoveInfo_ResetArrayPos_UnlessFlag1000(pfVar13,pbVar19,pfStack_14,uStack_10,uStack_1c);
    if (iVar15 == 0) goto LAB_0060205e;
    if (cVar23 == '\x02') {
      Movement_C_SplineFinalPoint(&fStack_6c);
    }
    else if (cVar23 == '\x03') {
      Movement_C_SplineFinalTarget(&uStack_3c);
    }
    else if (cVar23 == '\x04') {
      Movement_C_SplineFinalAngle(pfStack_18);
    }
    if ((**(int **)(pbVar17 + 8) == DAT_00c4da98) && ((*(int **)(pbVar17 + 8))[1] == DAT_00c4da9c))
    {
      uVar25 = 1;
      uVar16 = thunk_ServerLink_TruncTickOrTsc(1);
      Client_GetTickPtr(uVar16);
      InputControl_FlushMoveKeys(uVar16,uVar25);
    }
  }
  else {
    if ((uStack_10 & 0x200) == 0) {
      pfStack_24 = &fStack_78;
      TheFloatReader(afStack_5c + 2);
      TheFloatReader(&pfStack_50);
      TheFloatReader(&pfStack_4c);
      pfVar13 = pfStack_24;
      if (pfStack_c < (float *)0x2) {
        fStack_78 = fStack_48;
        pfStack_74 = pfStack_44;
        pfStack_70 = pfStack_40;
        pbStack_20 = (byte *)0x1;
        if (_DAT_0080c450 <
            ((float)pfStack_50 - (float)pfStack_44) * ((float)pfStack_50 - (float)pfStack_44) +
            ((float)pfStack_4c - (float)pfStack_40) * ((float)pfStack_4c - (float)pfStack_40) +
            (afStack_5c[2] - fStack_48) * (afStack_5c[2] - fStack_48)) {
          pfStack_24[3] = afStack_5c[2];
          pfVar13[4] = (float)pfStack_50;
          pfVar13[5] = (float)pfStack_4c;
          pbStack_20 = (byte *)0x2;
        }
      }
      else {
        fStack_78 = fStack_48;
        pfStack_74 = pfStack_44;
        pfStack_70 = pfStack_40;
        iVar15 = 1;
        if (pfStack_c != (float *)0x1) {
          pfStack_28 = pfStack_24 + 3;
          pfStack_2c = (float *)0x0;
          iVar15 = 1;
          do {
            pfVar13 = (float *)MonsterMove_UnpackDelta(unaff_retaddr);
            *pfStack_28 = *pfVar13;
            pfStack_28[1] = pfVar13[1];
            pfStack_28[2] = pfVar13[2];
            pfStack_28 = pfStack_28 + 3;
            iVar15 = iVar15 + 1;
            pfStack_2c = (float *)((int)pfStack_2c + 1);
          } while (pfStack_2c < (float *)((int)pfStack_c - 1U));
        }
        pfVar13 = pfStack_24 + iVar15 * 3;
        *pfVar13 = afStack_5c[2];
        pfVar13[1] = (float)pfStack_50;
        pfVar13[2] = (float)pfStack_4c;
        pbStack_20 = (byte *)(iVar15 + 1);
      }
      iVar15 = *(int *)(pbVar17 + 0x118);
      fStack_34 = *(float *)(iVar15 + 0x10);
      pfStack_30 = *(float **)(iVar15 + 0x14);
      pfStack_2c = *(float **)(iVar15 + 0x18);
      pfVar14 = (float *)MonsterMove_SplicePosition(&fStack_48,&fStack_34);
      pfVar13 = pfVar14 + -3;
      if ((pfVar13 != (float *)0x0) && (pbStack_20 != (byte *)0x0)) {
        pfVar2 = pfVar13 + (int)(pbStack_20 + 1) * 3;
        *pfVar2 = pfVar2[-3];
        pfVar2[1] = pfVar2[-2];
        pfVar2[2] = pfVar2[-1];
        pfStack_7c = (float *)(pfVar14[5] - pfVar14[2]);
        fStack_78 = *pfVar14 - (pfVar14[3] - *pfVar14);
        pfStack_74 = (float *)(pfVar14[1] - (pfVar14[4] - pfVar14[1]));
        *pfVar13 = fStack_78;
        pfStack_70 = (float *)(pfVar14[2] - (pfVar14[5] - pfVar14[2]));
        pfVar14[-2] = (float)pfStack_74;
        pfVar14[-1] = (float)pfStack_70;
        pbVar19 = pbStack_20 + 2;
        pbStack_20 = pbVar19;
        goto LAB_00601ed1;
      }
    }
    else {
      iVar15 = *(int *)(pbVar17 + 0x118);
      fStack_84 = *(float *)(iVar15 + 0x10);
      pfStack_80 = *(float **)(iVar15 + 0x14);
      pfStack_7c = *(float **)(iVar15 + 0x18);
      fStack_34 = 0.0;
      pfStack_30 = (float *)0x0;
      iVar15 = 2;
      pfStack_2c = (float *)0x0;
      fStack_78 = fStack_84;
      pfStack_74 = pfStack_80;
      pfStack_70 = pfStack_7c;
      TheFloatReader(&fStack_34);
      TheFloatReader(&pfStack_30);
      TheFloatReader(&pfStack_2c);
      if (_DAT_0080c450 <=
          ((float)pfStack_30 - (float)pfStack_74) * ((float)pfStack_30 - (float)pfStack_74) +
          ((float)pfStack_2c - (float)pfStack_70) * ((float)pfStack_2c - (float)pfStack_70) +
          (fStack_34 - fStack_78) * (fStack_34 - fStack_78)) {
        fStack_78 = fStack_34;
        pfStack_74 = pfStack_30;
        pfStack_70 = pfStack_2c;
        iVar15 = 3;
      }
      pfStack_24 = (float *)0x1;
      if ((float *)0x1 < pfStack_c) {
        pfStack_28 = (float *)(&stack0xffffff70 + iVar15 * 0xc);
        do {
          TheFloatReader(&fStack_34);
          TheFloatReader(&pfStack_30);
          TheFloatReader(&pfStack_2c);
          pfVar14 = pfStack_28;
          *pfStack_28 = fStack_34;
          pfStack_28[1] = (float)pfStack_30;
          pfStack_28 = pfStack_28 + 3;
          iVar15 = iVar15 + 1;
          pfVar14[2] = (float)pfStack_2c;
          pfStack_24 = (float *)((int)pfStack_24 + 1);
        } while (pfStack_24 < pfStack_c);
      }
      iVar1 = iVar15 * 0xc;
      *(float *)(&stack0xffffff70 + iVar1) = fStack_34;
      *(float **)(&stack0xffffff74 + iVar1) = pfStack_30;
      *(float **)(&stack0xffffff78 + iVar1) = pfStack_2c;
      afStack_5c[2] = fStack_34;
      pbVar19 = (byte *)(iVar15 + 1);
      pfStack_50 = pfStack_30;
      pfStack_4c = pfStack_2c;
      pbVar17 = pbStack_20;
LAB_00601ed1:
      if (3 < (int)pbVar19) goto LAB_00601eda;
    }
LAB_0060205e:
    if (cVar23 == '\x02') {
      Movement_TransformPointOrCopy(&fStack_84,&fStack_6c);
      (**(code **)(*(int *)pbVar17 + 0x14))(&fStack_78);
      fVar22 = (float10)Facing_Atan2FromPoints();
      pfStack_2c = (float *)(float)fVar22;
      pfVar13 = pfStack_2c;
LAB_006020ba:
      Movement_SetSplineFacing(pfVar13);
    }
    else if (cVar23 == '\x03') {
      Unit_C_FaceLookedUpGuid(&uStack_3c);
    }
    else {
      pfVar13 = pfStack_18;
      if (cVar23 == '\x04') goto LAB_006020ba;
    }
    Movement_C_FinishNearSpline(uStack_1c,afStack_5c + 2);
  }
  Unit_C_IfPlayerForwardEd430(0);
  Unit_C_ClearMatchedInteraction(*(undefined4 *)(pbVar17 + 0xc8c),1,1);
  Unit_C_ClearFollowBit4000();
  Unit_C_DecRefEffectAtB4c();
LAB_006020fb:
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

