/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 13:39:27 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/05/07 16:14:10 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	has_new_line(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*str;
	size_t	len1;
	size_t	i;

	if (!s1)
	{
		s1 = (char *)malloc(1);
		if (!s1)
			return (NULL);
		s1[0] = '\0';
	}
	if (!s2)
		return (free(s1), NULL);
	len1 = ft_strlen(s1) + ft_strlen(s2) + 1;
	str = (char *)malloc(len1 * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	len1 = -1;
	while (s1[++len1])
		str[len1] = s1[len1];
	while (s2[i])
		str[len1++] = s2[i++];
	str[len1] = '\0';
	return (free(s1), str);
}

char	*extract_line(char *s)
{
	int		i;
	int		j;
	char	*copy;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	while (s[i] != '\n' && s[i])
		i++;
	if (s[i] == '\n')
		i++;
	copy = malloc((i + 1) * sizeof(char));
	if (!copy)
		return (NULL);
	while (j < i)
	{
		copy[j] = s[j];
		j++;
	}
	copy[j] = '\0';
	return (copy);
}

char	*clean_stash(char *s)
{
	int		i;
	int		j;
	char	*new_stash;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	while (s[i] != '\n' && s[i])
		i++;
	if (s[i] == '\0' || s[i + 1] == '\0')
		return (free(s), NULL);
	i++;
	while (s[i + j] != '\0')
		j++;
	new_stash = (char *)malloc((j + 1) * sizeof(char));
	if (!new_stash)
		return (free(s), NULL);
	j = 0;
	while (s[i] != '\0')
		new_stash[j++] = s[i++];
	new_stash[j] = '\0';
	return (free(s), new_stash);
}
