#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include "fonctions.h"

#include "add_int.h"

static void test_add_int(void)
{
    /* arrange : preparer les entrees */
    int a = 2;
    int b = 3;

    /* act : executer la fonction */
    int resultat = add_int(a, b);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 5);
}
//--------------------------
// Exercice 1
//--------------------------
static void test_a_completer(void)
{
    /* arrange : preparer les entrees */

    /* act : appeler l'unite */

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(0, 0);
}

// cas general : valeurs positives, taille > 3
static void test_trois_plus_grandes_general(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {4, 1, 9, 2, 7, 5};
    int taille = 6;
    int plus_grandes[3];

    /* act : appeler la fonction */
    int ret = trois_plus_grandes(valeurs, taille, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(plus_grandes[0], 9);
    CU_ASSERT_EQUAL(plus_grandes[1], 7);
    CU_ASSERT_EQUAL(plus_grandes[2], 5);
}

// cas limites : doublons, taille minimale 3, valeurs négatives
static void test_trois_plus_grandes_limites(void)
{
    /* arrange : preparer les entrees (doublons + taille minimale 3 + negatifs) */
    int v1[] = {1, 2, 3};
    int r1[3];
    int v2[] = {5, 5, 2, 5, 1};
    int r2[3];
    int v3[] = {-10, -2, -5, -1};
    int r3[3];

    /* act : appeler la fonction */
    int ret1 = trois_plus_grandes(v1, 3, r1);
    int ret2 = trois_plus_grandes(v2, 5, r2);
    int ret3 = trois_plus_grandes(v3, 4, r3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret1, 0);
    CU_ASSERT_EQUAL(r1[0], 3);
    CU_ASSERT_EQUAL(r1[1], 2);
    CU_ASSERT_EQUAL(r1[2], 1);

    CU_ASSERT_EQUAL(ret2, 0);
    CU_ASSERT_EQUAL(r2[0], 5);
    CU_ASSERT_EQUAL(r2[1], 5);
    CU_ASSERT_EQUAL(r2[2], 5);

    CU_ASSERT_EQUAL(ret3, 0);
    CU_ASSERT_EQUAL(r3[0], -1);
    CU_ASSERT_EQUAL(r3[1], -2);
    CU_ASSERT_EQUAL(r3[2], -5);
}

// cas d'erreur : pointeur NULL, taille < 3
static void test_trois_plus_grandes_erreurs(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {1, 2};
    int plus_grandes[3];

    /* act : appeler la fonction avec des cas invalides */
    int ret_null_in = trois_plus_grandes(NULL, 3, plus_grandes);
    int ret_null_out = trois_plus_grandes(valeurs, 2, NULL);
    int ret_taille = trois_plus_grandes(valeurs, 2, plus_grandes);

    /* assert : l'oracle (code d'erreur attendu = 1) */
    CU_ASSERT_EQUAL(ret_null_in, 1);
    CU_ASSERT_EQUAL(ret_null_out, 1);
    CU_ASSERT_EQUAL(ret_taille, 1);
}

//--------------------------
// Exercice 2
//--------------------------    

static void test_n_plus_grande_valeur_general(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {4, 1, 9, 2, 7, 5, 8};
    int plus_grandes[4];

    /* act : appeler la fonction */
    int ret = n_plus_grande_valeur(valeurs, 7, 4, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(plus_grandes[0], 9);
    CU_ASSERT_EQUAL(plus_grandes[1], 8);
    CU_ASSERT_EQUAL(plus_grandes[2], 7);
    CU_ASSERT_EQUAL(plus_grandes[3], 5);
}

static void test_n_plus_grande_valeur_limites(void)
{
    /* arrange : nombre == taille, nombre == 1, doublons et negatifs */
    int v1[] = {3, 1, 2};
    int r1[3];
    int v2[] = {-10, -2, -5, -1};
    int r2[1];
    int v3[] = {5, 5, 2, 5, 1};
    int r3[3];

    /* act : appeler la fonction */
    int ret1 = n_plus_grande_valeur(v1, 3, 3, r1);
    int ret2 = n_plus_grande_valeur(v2, 4, 1, r2);
    int ret3 = n_plus_grande_valeur(v3, 5, 3, r3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret1, 0);
    CU_ASSERT_EQUAL(r1[0], 3);
    CU_ASSERT_EQUAL(r1[1], 2);
    CU_ASSERT_EQUAL(r1[2], 1);

    CU_ASSERT_EQUAL(ret2, 0);
    CU_ASSERT_EQUAL(r2[0], -1);

    CU_ASSERT_EQUAL(ret3, 0);
    CU_ASSERT_EQUAL(r3[0], 5);
    CU_ASSERT_EQUAL(r3[1], 5);
    CU_ASSERT_EQUAL(r3[2], 5);
}

static void test_n_plus_grande_valeur_erreurs(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {1, 2, 3};
    int plus_grandes[3];

    /* act : appeler la fonction avec des cas invalides */
    int ret_null_in = n_plus_grande_valeur(NULL, 3, 2, plus_grandes);
    int ret_null_out = n_plus_grande_valeur(valeurs, 3, 2, NULL);
    int ret_taille_zero = n_plus_grande_valeur(valeurs, 0, 1, plus_grandes);
    int ret_nombre_zero = n_plus_grande_valeur(valeurs, 3, 0, plus_grandes);
    int ret_nombre_grand = n_plus_grande_valeur(valeurs, 3, 4, plus_grandes);

    /* assert : l'oracle (code d'erreur attendu = 1) */
    CU_ASSERT_EQUAL(ret_null_in, 1);
    CU_ASSERT_EQUAL(ret_null_out, 1);
    CU_ASSERT_EQUAL(ret_taille_zero, 1);
    CU_ASSERT_EQUAL(ret_nombre_zero, 1);
    CU_ASSERT_EQUAL(ret_nombre_grand, 1);
}

//--------------------------
// Exercice 3
//--------------------------    
static void test_est_premier_general(void)
{
    /* arrange : preparer les entrees */
    int p1 = 7, p2 = 13, p3 = 29;
    int np1 = 9, np2 = 15, np3 = 25;

    /* act : appeler la fonction */
    int rp1 = est_premier(p1);
    int rp2 = est_premier(p2);
    int rp3 = est_premier(p3);
    int rnp1 = est_premier(np1);
    int rnp2 = est_premier(np2);
    int rnp3 = est_premier(np3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(rp1, 1);
    CU_ASSERT_EQUAL(rp2, 1);
    CU_ASSERT_EQUAL(rp3, 1);
    CU_ASSERT_EQUAL(rnp1, 0);
    CU_ASSERT_EQUAL(rnp2, 0);
    CU_ASSERT_EQUAL(rnp3, 0);
}


static void test_est_premier_limites(void)
{
    /* arrange : valeurs limites (negatif, 0, 1, 2, 3, 4) */

    /* act : appeler la fonction */
    int r_neg = est_premier(-5);
    int r_zero = est_premier(0);
    int r_un = est_premier(1);
    int r_deux = est_premier(2);
    int r_trois = est_premier(3);
    int r_quatre = est_premier(4);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(r_neg, 0);
    CU_ASSERT_EQUAL(r_zero, 0);
    CU_ASSERT_EQUAL(r_un, 0);
    CU_ASSERT_EQUAL(r_deux, 1);
    CU_ASSERT_EQUAL(r_trois, 1);
    CU_ASSERT_EQUAL(r_quatre, 0);
}

//--------------------------
// Exercice 4
//--------------------------

static void test_premier_le_plus_proche_general(void)
{
    /* arrange : preparer les entrees */

    /* act : appeler la fonction */
    int r_premier = premier_le_plus_proche(7);
    int r_bas = premier_le_plus_proche(8);
    int r_haut = premier_le_plus_proche(10);
    int r_grand = premier_le_plus_proche(14);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(r_premier, 7);
    CU_ASSERT_EQUAL(r_bas, 7);
    CU_ASSERT_EQUAL(r_haut, 11);
    CU_ASSERT_EQUAL(r_grand, 13);
}

static void test_premier_le_plus_proche_limites(void)
{
    /* arrange : n <= 2 et egalites de distance (convention : plus petit) */

    /* act : appeler la fonction */
    int r_neg = premier_le_plus_proche(-10);
    int r_zero = premier_le_plus_proche(0);
    int r_un = premier_le_plus_proche(1);
    int r_deux = premier_le_plus_proche(2);
    int r_egal_4 = premier_le_plus_proche(4);
    int r_egal_6 = premier_le_plus_proche(6);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(r_neg, 2);
    CU_ASSERT_EQUAL(r_zero, 2);
    CU_ASSERT_EQUAL(r_un, 2);
    CU_ASSERT_EQUAL(r_deux, 2);
    CU_ASSERT_EQUAL(r_egal_4, 3);
    CU_ASSERT_EQUAL(r_egal_6, 5);
}

//--------------------------
// Exercice 5
//--------------------------

static void test_est_suite_arithmetique_general(void)
{
    /* arrange : preparer les entrees */
    int arith[] = {2, 5, 8, 11, 14};
    int non_arith[] = {2, 5, 9, 11, 14};

    /* act : appeler la fonction */
    int r_oui = est_suite_arithmetique(arith, 5);
    int r_non = est_suite_arithmetique(non_arith, 5);

    /* assert : l'oracle (0 = oui, 1 = non) */
    CU_ASSERT_EQUAL(r_oui, 0);
    CU_ASSERT_EQUAL(r_non, 1);
}

static void test_est_suite_arithmetique_limites(void)
{
    /* arrange : taille 2, raison nulle (constante), raison negative */
    int deux[] = {10, 15};
    int constante[] = {4, 4, 4, 4};
    int decroissante[] = {10, 7, 4, 1, -2};

    /* act : appeler la fonction */
    int r_deux = est_suite_arithmetique(deux, 2);
    int r_const = est_suite_arithmetique(constante, 4);
    int r_dec = est_suite_arithmetique(decroissante, 5);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(r_deux, 0);
    CU_ASSERT_EQUAL(r_const, 0);
    CU_ASSERT_EQUAL(r_dec, 0);
}

static void test_est_suite_arithmetique_erreurs(void)
{
    /* arrange : pointeur NULL et taille < 2 */
    int un_seul[] = {42};

    /* act : appeler la fonction avec des cas invalides */
    int r_null = est_suite_arithmetique(NULL, 3);
    int r_zero = est_suite_arithmetique(un_seul, 0);
    int r_un = est_suite_arithmetique(un_seul, 1);

    /* assert : l'oracle (code d'erreur attendu = 1) */
    CU_ASSERT_EQUAL(r_null, 1);
    CU_ASSERT_EQUAL(r_zero, 1);
    CU_ASSERT_EQUAL(r_un, 1);
}

//--------------------------
// Exercice 6
//--------------------------

static void test_est_suite_arithmetique_raison_general(void)
{
    /* arrange : preparer les entrees */
    int arith[] = {2, 5, 8, 11, 14};
    int non_arith[] = {2, 5, 9, 11, 14};
    int raison = 0;

    /* act : appeler la fonction */
    int r_oui = est_suite_arithmetique_raison(arith, 5, &raison);
    int r_non = est_suite_arithmetique_raison(non_arith, 5, &raison);

    /* assert : l'oracle (0 = oui avec raison = 3, 1 = non) */
    CU_ASSERT_EQUAL(r_oui, 0);
    CU_ASSERT_EQUAL(raison, 3);
    CU_ASSERT_EQUAL(r_non, 1);
}

static void test_est_suite_arithmetique_raison_limites(void)
{
    /* arrange : taille 2, raison nulle, raison negative */
    int deux[] = {10, 15};
    int constante[] = {4, 4, 4, 4};
    int decroissante[] = {10, 7, 4, 1, -2};
    int r1 = -1, r2 = -1, r3 = 0;

    /* act : appeler la fonction */
    int ret1 = est_suite_arithmetique_raison(deux, 2, &r1);
    int ret2 = est_suite_arithmetique_raison(constante, 4, &r2);
    int ret3 = est_suite_arithmetique_raison(decroissante, 5, &r3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret1, 0);
    CU_ASSERT_EQUAL(r1, 5);

    CU_ASSERT_EQUAL(ret2, 0);
    CU_ASSERT_EQUAL(r2, 0);

    CU_ASSERT_EQUAL(ret3, 0);
    CU_ASSERT_EQUAL(r3, -3);
}

static void test_est_suite_arithmetique_raison_erreurs(void)
{
    /* arrange : pointeurs NULL et taille < 2 */
    int un_seul[] = {42};
    int valide[] = {1, 2, 3};
    int raison = 0;

    /* act : appeler la fonction avec des cas invalides */
    int r_null_raison = est_suite_arithmetique_raison(valide, 3, NULL);
    int r_null_val = est_suite_arithmetique_raison(NULL, 3, &raison);
    int r_taille_un = est_suite_arithmetique_raison(un_seul, 1, &raison);

    /* assert : l'oracle (code d'erreur attendu = 1) */
    CU_ASSERT_EQUAL(r_null_raison, 1);
    CU_ASSERT_EQUAL(r_null_val, 1);
    CU_ASSERT_EQUAL(r_taille_un, 1);
}


int main(void)
{
    CU_pSuite suite;
    unsigned int failures;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return 1;

    suite = CU_add_suite("add_int", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "addition", test_add_int);

    //exercice 1
    suite = CU_add_suite("trois_plus_grandes", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_trois_plus_grandes_general); // cas general
    CU_add_test(suite, "cas limites", test_trois_plus_grandes_limites); // cas limites
    CU_add_test(suite, "cas erreurs", test_trois_plus_grandes_erreurs); // cas d'erreur

    //exercice 2
    suite = CU_add_suite("n_plus_grande_valeur", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_n_plus_grande_valeur_general); // cas general
    CU_add_test(suite, "cas limites", test_n_plus_grande_valeur_limites); // cas limites
    CU_add_test(suite, "cas erreurs", test_n_plus_grande_valeur_erreurs); // cas d'erreur

    //exercice 3
    suite = CU_add_suite("est_premier", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_est_premier_general);  // cas general
    CU_add_test(suite, "cas limites", test_est_premier_limites);  // cas limites

    //exercice 4
    suite = CU_add_suite("premier_le_plus_proche", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_premier_le_plus_proche_general); // cas general
    CU_add_test(suite, "cas limites", test_premier_le_plus_proche_limites); // cas limites

    //exercice 5
    suite = CU_add_suite("est_suite_arithmetique", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_est_suite_arithmetique_general); // cas general
    CU_add_test(suite, "cas limites", test_est_suite_arithmetique_limites); // cas limites
    CU_add_test(suite, "cas erreurs", test_est_suite_arithmetique_erreurs); // cas d'erreur

    //exercice 6
    suite = CU_add_suite("est_suite_arithmetique_raison", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_est_suite_arithmetique_raison_general); // cas general
    CU_add_test(suite, "cas limites", test_est_suite_arithmetique_raison_limites); // cas limites
    CU_add_test(suite, "cas erreurs", test_est_suite_arithmetique_raison_erreurs); // cas d'erreur

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return failures == 0 ? 0 : 1;
}
