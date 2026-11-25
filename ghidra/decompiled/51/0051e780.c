
uint __fastcall
UIADDON_CheckLoadStoreReason(undefined4 param_1,char param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  uint *puVar6;
  uint uVar7;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar3 = SStr_JenkinsHashNorm(param_1);
    puVar6 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar3) * 0xc);
    in_EAX = DAT_00be1b7c + 4 + (DAT_00be1b84 & uVar3) * 0xc;
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
      if ((*puVar6 == uVar3) && (iVar4 = SStr_CmpNI(puVar6[5],param_1,0x7fffffff), iVar4 == 0)) {
        uVar5 = 0;
        if (*(char *)((int)puVar6 + 0x2d) != '\0') goto LAB_0051e924;
        iVar4 = UIADDON_DependencyLoadCode(1);
        if (iVar4 == 0) {
          *param_3 = 2;
          return (uint)param_3 & 0xffffff00;
        }
        uVar5 = (uint3)((uint)iVar4 >> 8);
        if (puVar6[9] == 2) {
          *param_3 = 3;
          return (uint)uVar5 << 8;
        }
        if (*(char *)((int)puVar6 + 0x2a) != '\0') {
          *param_3 = 4;
          return (uint)uVar5 << 8;
        }
        uVar3 = Addon_InterfaceVersion11200();
        if (puVar6[7] != uVar3) {
          *param_3 = 7;
          uVar3 = CheckAddonVersion_IsEnabled();
          if ((char)uVar3 != '\0') {
            return uVar3 & 0xffffff00;
          }
        }
        *param_3 = 0;
        uVar7 = 0;
        bVar1 = true;
        *(undefined1 *)((int)puVar6 + 0x2d) = 1;
        uVar3 = 0;
        if (puVar6[0x13] == 0) goto LAB_0051e8ec;
        goto LAB_0051e8b4;
      }
      in_EAX = *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar3) * 0xc) + (int)puVar6;
      puVar6 = *(uint **)(in_EAX + 4);
    }
  }
  *param_3 = 1;
  return in_EAX & 0xffffff00;
LAB_0051e8b4:
  cVar2 = UIADDON_LookupByteAt18();
  if ((cVar2 == '\0') && (uVar3 = UIADDON_CheckLoadStoreReason(param_4,param_4,param_5), (char)uVar3 == '\0')) {
    bVar1 = false;
    goto LAB_0051e8ec;
  }
  uVar3 = puVar6[0x13];
  uVar7 = uVar7 + 1;
  if (uVar3 <= uVar7) {
LAB_0051e8ec:
    uVar5 = (uint3)(uVar3 >> 8);
    *(undefined1 *)((int)puVar6 + 0x2d) = 0;
    if (!bVar1) {
      return (uint)uVar5 << 8;
    }
    if ((param_2 != '\0') && ((char)puVar6[0xb] == '\0')) {
      *param_3 = 6;
      return (uint)uVar5 << 8;
    }
LAB_0051e924:
    return CONCAT31(uVar5,1);
  }
  goto LAB_0051e8b4;
}

