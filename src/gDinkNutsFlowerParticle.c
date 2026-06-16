#include "gDinkNutsFlowerParticle.h"

u64 gDinkNutsFlowerParticle_object_torch2Tex_0041C0_rgba16_png_001_rgba16[] = {
	0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 
	0x0001000100010001, 0x0001000108431085, 0x1087000100010001, 0x0001000100010001, 0x0001000100010001, 0x084531d15319639f, 0x639f52d9214b0041, 0x0001000100010001, 
	0x0001000100010885, 0x4a978465bdefce73, 0xd6b5adad74233a13, 0x0001000100010001, 0x00010001000131d1, 0x8ca5d6b5ffffffff, 0xfffff7bdce737c23, 0x298d000100010001, 
	0x0001000108435b5d, 0xc631ffffffffffff, 0xffffffffffffbdef, 0x4ad7084300010001, 0x0001000118c973e1, 0xdef7ffffffffffff, 0xffffffffffffd6b5, 0x639d108500010001, 
	0x0001000118c96be1, 0xdef7ffffffffffff, 0xffffffffffffd6b5, 0x635d108700010001, 0x000100011085635d, 0xce73ffffffffffff, 0xffffffffffffbdef, 0x5319084300010001, 
	0x0001000100013a13, 0x8ce7def7ffffffff, 0xffffffffd6b584a5, 0x31cf000100010001, 0x00010001000110c7, 0x52d994e9ce73def7, 0xd6b5ce738ca74297, 0x0885000100010001, 
	0x0001000100010001, 0x10873a135b5d6be1, 0x7c235b5b3a111085, 0x0001000100010001, 0x0001000100010001, 0x0001000118c92109, 0x190910c700010001, 0x0001000100010001, 
	0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 0x0001000100010001, 
	
};

Vtx gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_vtx_cull[8] = {
	{{ {-199, -700, -603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-199, -700, 603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-199, 728, 603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-199, 728, -603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {0, -700, -603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {0, -700, 603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {0, 728, 603}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {0, 728, -603}, 0, {0, 0}, {0, 0, 0, 0} }},
};

Vtx gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_vtx_0[15] = {
	{{ {-66, 518, 426}, 0, {414, -109}, {119, 44, 0, 255} }},
	{{ {0, 0, 603}, 0, {527, 82}, {127, 9, 0, 222} }},
	{{ {-66, 518, -426}, 0, {-132, -109}, {122, 34, 0, 248} }},
	{{ {0, 0, 603}, 0, {527, 82}, {0, 0, 0, 222} }},
	{{ {0, 0, 0}, 0, {141, 82}, {0, 0, 0, 222} }},
	{{ {0, 0, -603}, 0, {-245, 82}, {0, 0, 0, 220} }},
	{{ {0, 0, -603}, 0, {-245, 82}, {127, 5, 0, 220} }},
	{{ {0, 0, -603}, 0, {-245, 82}, {127, 5, 0, 220} }},
	{{ {0, 0, 603}, 0, {527, 82}, {127, 9, 0, 222} }},
	{{ {0, -700, 0}, 0, {141, 280}, {127, 0, 0, 214} }},
	{{ {-66, 518, -426}, 0, {-132, -109}, {122, 34, 0, 248} }},
	{{ {-199, 728, 0}, 0, {141, -187}, {107, 68, 0, 255} }},
	{{ {-66, 518, 426}, 0, {414, -109}, {119, 44, 0, 255} }},
	{{ {0, -500, 400}, 0, {414, 344}, {127, 0, 0, 214} }},
	{{ {0, -500, -400}, 0, {-132, 344}, {127, 0, 0, 214} }},
};

Gfx gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_tri_0[] = {
	gsSPVertex(gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_vtx_0 + 0, 15, 0),
	gsSP2Triangles(0, 1, 2, 0, 3, 4, 5, 0),
	gsSP2Triangles(1, 6, 2, 0, 5, 4, 3, 0),
	gsSP2Triangles(7, 8, 9, 0, 10, 11, 12, 0),
	gsSP2Triangles(8, 13, 9, 0, 7, 9, 14, 0),
	gsSPEndDisplayList(),
};

Gfx mat_gDinkNutsFlowerParticle_Dink_ZZENV_NOCULL_f3d_layerOpaque[] = {
	gsSPLoadGeometryMode(G_LIGHTING | G_SHADING_SMOOTH | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_ZBUFFER | G_FOG | G_SHADE),
	gsDPPipeSync(),
	gsDPSetCombineLERP(TEXEL0, 0, SHADE, 0, 0, 0, 0, TEXEL0, ENVIRONMENT, 0, COMBINED, 0, COMBINED, 0, ENVIRONMENT, 0),
	gsSPSetOtherMode(G_SETOTHERMODE_H, 4, 20, G_PM_NPRIMITIVE | G_AD_NOISE | G_TT_NONE | G_TL_TILE | G_CK_NONE | G_CD_MAGICSQ | G_CYC_2CYCLE | G_TC_FILT | G_TF_BILERP | G_TP_PERSP | G_TD_CLAMP),
	gsSPSetOtherMode(G_SETOTHERMODE_L, 0, 32, G_RM_FOG_SHADE_A | G_ZS_PIXEL | G_RM_AA_ZB_OPA_SURF2 | G_AC_NONE),
	gsSPTexture(8000, 6000, 0, 0, 1),
	gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, gDinkNutsFlowerParticle_object_torch2Tex_0041C0_rgba16_png_001_rgba16),
	gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
	gsDPLoadBlock(7, 0, 0, 255, 512),
	gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 4, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 4, 4, G_TX_CLAMP | G_TX_NOMIRROR, 4, 3),
	gsDPSetTileSize(0, 0, 0, 60, 60),
	gsSPEndDisplayList(),
};

Gfx mat_revert_gDinkNutsFlowerParticle_Dink_ZZENV_NOCULL_f3d_layerOpaque[] = {
	gsDPPipeSync(),
	gsSPSetOtherMode(G_SETOTHERMODE_L, 0, 32, G_AC_NONE | G_RM_AA_ZB_OPA_SURF2 | G_RM_AA_ZB_OPA_SURF | G_ZS_PIXEL),
	gsSPEndDisplayList(),
};

Gfx gDinkNutsFlowerParticle[] = {
	gsSPClearGeometryMode(G_LIGHTING),
	gsSPVertex(gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_vtx_cull + 0, 8, 0),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPCullDisplayList(0, 7),
	gsSPDisplayList(mat_gDinkNutsFlowerParticle_Dink_ZZENV_NOCULL_f3d_layerOpaque),
	gsSPDisplayList(gDinkNutsFlowerParticle_gDinkNutsFlowerParticle_mesh_layer_Opaque_tri_0),
	gsSPDisplayList(mat_revert_gDinkNutsFlowerParticle_Dink_ZZENV_NOCULL_f3d_layerOpaque),
	gsSPEndDisplayList(),
};

