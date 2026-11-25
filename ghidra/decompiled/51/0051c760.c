
void AddOn_ScanAndLinkDependents(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint local_c;
  uint local_8;
  
  SFile_EnumListfileAllArchivesSkipMd5(AddOn_ParseTocInAddOns,0);
  OsFile_FindUtf8UntilCallback(AddOn_ParseTocIfDirectory,0,0);
  if (((DAT_00be1b6c & 1) == 0) && (DAT_00be1b6c != 0)) {
    local_8 = DAT_00be1b6c;
  }
  else {
    local_8 = 0;
  }
  do {
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      return;
    }
    local_c = 0;
    if (*(int *)(local_8 + 0x5c) != 0) {
      do {
        uVar1 = *(undefined4 *)(*(int *)(local_8 + 0x60) + local_c * 4);
        if (DAT_00be1b84 != 0xffffffff) {
          uVar3 = SStr_JenkinsHashNorm(uVar1);
          puVar6 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar3) * 0xc);
          if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
            puVar6 = (uint *)0x0;
          }
LAB_0051c810:
          if ((((uint)puVar6 & 1) == 0) && (puVar6 != (uint *)0x0)) {
            if ((*puVar6 != uVar3) || (iVar4 = SStr_CmpNI(puVar6[5],uVar1,0x7fffffff), iVar4 != 0)
               ) goto LAB_0051c838;
            uVar3 = puVar6[0x23] + 1;
            if (puVar6[0x22] < uVar3) {
              uVar5 = puVar6[0x25];
              if (uVar5 == 0) {
                if (uVar3 < 0x40) {
                  uVar5 = uVar3;
                  for (uVar2 = puVar6[0x23] & uVar3; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                    uVar5 = uVar2;
                  }
                  if (uVar5 == 0) {
                    uVar5 = 1;
                  }
                }
                else {
                  puVar6[0x25] = 0x40;
                  uVar5 = 0x40;
                }
              }
              if (uVar3 % uVar5 != 0) {
                uVar3 = (uVar5 - uVar3 % uVar5) + uVar3;
              }
              UIADDON_ResizePointerArray(uVar3);
            }
            uVar3 = puVar6[0x23];
            puVar6[0x23] = uVar3 + 1;
            *(uint *)(puVar6[0x24] + uVar3 * 4) = local_8;
          }
        }
        local_c = local_c + 1;
      } while (local_c < *(uint *)(local_8 + 0x5c));
    }
    local_8 = *(uint *)(DAT_00be1b64 + 4 + local_8);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
  } while( true );
LAB_0051c838:
  puVar6 = *(uint **)((int)puVar6 + *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar3) * 0xc) + 4);
  goto LAB_0051c810;
}

