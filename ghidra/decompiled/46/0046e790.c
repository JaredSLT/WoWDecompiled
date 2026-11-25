
uint RealmList_ComparePairBySortTable(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  uint local_18;
  undefined4 *local_c;
  
  iVar1 = ClientServices_RealmAt();
  iVar2 = ClientServices_RealmAt();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    local_c = &DAT_00b41f40;
    local_18 = 0;
    do {
      bVar7 = false;
      if ((0x1f < local_18) || (local_c == (undefined4 *)0x0)) goto switchD_0046e7f4_default;
      switch(*local_c) {
      case 0:
        if ((*(char *)(iVar1 + 0x130) != '\0') || (*(char *)(iVar2 + 0x130) != '\0')) {
          if (*(char *)(iVar1 + 0x130) == *(char *)(iVar2 + 0x130)) {
            SStr_CmpNI(iVar1 + 9,iVar2 + 9,0x7fffffff);
          }
          uVar4 = (-(uint)(*(byte *)(iVar2 + 0x130) < *(byte *)(iVar1 + 0x130)) & 0xfffffffe) + 1;
          goto LAB_0046e984;
        }
        break;
      case 1:
        fVar10 = (float10)GetRealmInfo_SelectLoadFloat();
        fVar11 = (float10)GetRealmInfo_SelectLoadFloat();
        uVar4 = (uint)(fVar11 < (float10)(float)fVar10);
        if ((float10)(float)fVar10 < fVar11) {
          uVar4 = 0xffffffff;
          goto LAB_0046e894;
        }
        goto LAB_0046e984;
      case 2:
        uVar4 = SStr_CmpNI(iVar1 + 9,iVar2 + 9,0x7fffffff);
LAB_0046e984:
        if (uVar4 != 0) {
LAB_0046e894:
          if (local_c[1] != 0) {
            uVar4 = -uVar4;
          }
          return uVar4;
        }
        break;
      case 3:
        uVar4 = 0;
        bVar6 = false;
        bVar8 = false;
        bVar9 = false;
        if (DAT_00c0dfa4 != 0) {
          iVar5 = DAT_00c0dfa0;
          do {
            if (((int)uVar4 < 0) || (iVar3 = iVar5, (int)DAT_00c0dfa4 <= (int)uVar4)) {
              iVar3 = 0;
            }
            if (*(int *)(iVar3 + 4) == *(int *)(iVar1 + 4)) {
              bVar6 = *(int *)(iVar3 + 8) != 0;
              bVar7 = *(int *)(iVar3 + 0xc) != 0;
            }
            if (*(int *)(iVar3 + 4) == *(int *)(iVar2 + 4)) {
              bVar8 = *(int *)(iVar3 + 8) != 0;
              bVar9 = *(int *)(iVar3 + 0xc) != 0;
            }
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 0x14;
          } while (uVar4 < DAT_00c0dfa4);
          if (bVar6 == bVar8) {
            if (bVar7 == bVar9) break;
LAB_0046e962:
            bVar6 = bVar7;
          }
          else if (bVar7 != bVar9) goto LAB_0046e962;
          uVar4 = (uint)(bVar6 != false) * 2 - 1;
          goto LAB_0046e984;
        }
      }
switchD_0046e7f4_default:
      local_18 = local_18 + 8;
      local_c = local_c + 2;
    } while (local_18 < 0x20);
  }
  return 0;
}

