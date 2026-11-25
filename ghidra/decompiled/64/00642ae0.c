
void __fastcall
GameTime_StorePackedFields(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  *param_1 = ((((((param_8 & 3) << 5 | param_7 & 0x1f) << 4 | param_6 & 0xf) << 6 | param_5 & 0x3f)
               << 3 | param_4 & 7) << 5 | param_3 & 0x1f) << 6 | param_2 & 0x3f;
  return;
}

