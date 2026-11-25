
/* WARNING: Exceeded maximum restarts with more pending */
/* re-draw.md: introduced as the function */

void CamGround_StoreZDelta_c7bc60(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_30 [8];
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_14 = DAT_00c7cf24;
  local_18 = DAT_00c7cf20;
  local_10 = DAT_00c7cf28;
  uVar3 = 0;
  do {
    if (*(float *)((int)&DAT_00c7bce0 + uVar3) <= local_10) {
      local_10 = *(float *)((int)&DAT_00c7bce0 + uVar3);
    }
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x25);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0xf;
  DAT_00c7bc60 = 0.0;
  if (DAT_00c7b748 == 0) {
    thunk_AdtCell_InterpHeightNormalFlag(&local_c,&local_24);
    if (local_8 != 0xf) {
      DAT_00c7bc60 = local_c - local_10;
    }
  }
  else {
    TransformOfAPoint(DAT_00c7b748 + 0xd4);
    iVar2 = Collide_RecordIfEnabled(*DAT_00c7cd88,0);
    if ((iVar2 != 0) && (Liquid_BilerpHeightIfTypeNotF(local_30,&local_8,&local_c,&local_24), local_8 != 0xf)) {
      DAT_00c7bc60 = local_c - local_28;
    }
  }
  bVar1 = false;
  if (local_8 == 0xf) {
    if (DAT_00c7f288 != 0xf) {
      bVar1 = true;
    }
  }
  else {
    switch(local_8 & 3) {
    case 0x680b6f:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(undefined1 *)(DAT_00c63180 + 0xfa14) = 0;
    }
  }
  DAT_00c7f288 = local_8;
  if (bVar1) {
    Light_RefreshTableThenSkyStep();
  }
  DAT_00c8117c = 0;
  DAT_00c81b70 = 0;
  return;
}

