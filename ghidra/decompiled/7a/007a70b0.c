
uint W32Joystick_EnumerateIfEmpty(void)

{
  uint uVar1;
  UINT UVar2;
  MMRESULT MVar3;
  UINT *pUVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  UINT uJoyID;
  tagJOYCAPSA *ptVar8;
  tagJOYCAPSA local_1d0;
  joyinfoex_tag local_3c;
  UINT local_8;
  
  if (DAT_00cf5630 == 0) {
    UVar2 = joyGetNumDevs();
    uJoyID = 0;
    local_8 = UVar2;
    if (0 < (int)UVar2) {
      do {
        local_3c.dwSize = 0x34;
        local_3c.dwFlags = 0xff;
        MVar3 = joyGetPosEx(uJoyID,&local_3c);
        if ((MVar3 == 0) && (MVar3 = joyGetDevCapsA(uJoyID,&local_1d0,0x194), MVar3 == 0)) {
          uVar6 = DAT_00cf5630 + 1;
          if (DAT_00cf562c < uVar6) {
            uVar5 = DAT_00cf5638;
            if (DAT_00cf5638 == 0) {
              if (uVar6 < 8) {
                uVar5 = uVar6;
                for (uVar1 = DAT_00cf5630 & uVar6; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                  uVar5 = uVar1;
                }
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
              }
              else {
                DAT_00cf5638 = 8;
                uVar5 = 8;
              }
            }
            if (uVar6 % uVar5 != 0) {
              uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
            }
            W32Joystick_ResizeArray(uVar6);
          }
          pUVar4 = (UINT *)(DAT_00cf5630 * 0x1c8 + DAT_00cf5634);
          DAT_00cf5630 = DAT_00cf5630 + 1;
          *pUVar4 = uJoyID;
          ptVar8 = &local_1d0;
          pUVar4 = pUVar4 + 0xd;
          for (iVar7 = 0x65; UVar2 = local_8, iVar7 != 0; iVar7 = iVar7 + -1) {
            *pUVar4 = *(UINT *)ptVar8;
            ptVar8 = (tagJOYCAPSA *)ptVar8->szPname;
            pUVar4 = pUVar4 + 1;
          }
        }
        uJoyID = uJoyID + 1;
      } while ((int)uJoyID < (int)UVar2);
    }
  }
  return DAT_00cf5630;
}

